#include "RugbyIQ.h"
#include "RugbyIQException.h"
#include <iostream>

using namespace std;

RugbyIQ::RugbyIQ() : coach(1, "Head Coach") {
}

void RugbyIQ::displayMenu() {
    cout << "================================" << endl;
    cout << "RugbyIQ" << endl;
    cout << "1. Register player" << endl;
    cout << "2. Search registered player" << endl;
    cout << "3. Update player details" << endl;
    cout << "4. Display squad" << endl;
    cout << "5. Select player" << endl;
    cout << "6. Search selected player" << endl;
    cout << "7. Remove selected player" << endl;
    cout << "8. Display selected team" << endl;
    cout << "9. Exit" << endl;
    cout << "================================" << endl;
    cout << "Enter choice : "; 
}


void RugbyIQ::run() {
    int choice = 0;

    while (choice != 9) {
        displayMenu();
        cin >> choice;

        // clear invalid input, ignore rest
        if (cin.eof()) {
            break;
        }

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice." << endl;
            continue;
        }

        try {
            switch (choice) {
				// Menu Handling
            case 1: {
				// Register player
                int id, position;
                string name;
                bool available;

                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                if (tree.Find(id) != 0) {
                    throw RugbyIQException();
                }

                cin.ignore(1000, '\n');
                cout << "Enter Player Name : ";
                getline(cin, name);

                if (name.empty()) {
                    throw RugbyIQException();
                }

                cout << "Enter Position (1-15) : ";
                if (!(cin >> position) || position < 1 || position > 15) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                cout << "Is Available (1/0) : ";
                if (!(cin >> available)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                RugbyPlayer *newPlayer = new RugbyPlayer(id, name, position, available);
                tree.Insert(newPlayer);
                cout << "Player registered." << endl;
                break;
            }
            case 2: {
				// Search registered player
                int id;
                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                RugbyPlayer *player = tree.Find(id);
                if (player == 0) {
                    throw RugbyIQException();
                }
                player->Display();
                break;
            }
            case 3: {
				// Update player details
                int id, position;
                bool available;

                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                RugbyPlayer* player = tree.Find(id);
                if (player == 0) {
                    throw RugbyIQException();
                }

                cout << "Enter new Position (1-15) : ";
                if (!(cin >> position) || position < 1 || position > 15) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                cout << "Is Available (1/0) : ";
                if (!(cin >> available)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                if (team.Find(id) != 0 && (!available || position != player->getPosition())) {
                    PlayerLink* removed = team.Delete(id);
                    delete removed;
                }

                player->updateDetails(position, available);
                cout << "Player updated." << endl;
                break;
            }
            case 4: {
				// Display squad
                tree.DisplayInOrder();
                break;
            }
            case 5: {
				// Select player
                int id, position;
                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                cout << "Enter Position (1-15) : ";
                if (!(cin >> position)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                coach.selectPlayer(id, position, tree, team);
                cout << "Player selected." << endl;
                break;
            }
            case 6: {
				// Search selected player
                int id;
                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                PlayerLink *link = team.Find(id);
                if (link == 0) {
                    throw RugbyIQException();
                }
                link->Display();
                break;
            }
            case 7: {
				// Remove selected player
                int id;
                cout << "Enter Player ID : ";
                if (!(cin >> id)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    throw RugbyIQException();
                }

                PlayerLink *removed = team.Delete(id);
                if (removed == 0) {
                    throw RugbyIQException();
                }

                delete removed;
                cout << "Player removed." << endl;
                break;
            }
            case 8: {
				// Display selected team
                team.Display();
                break;
            }
            case 9: {
				// Exit
                cout << "Exiting..." << endl;
                break;
            }
            default: {
                cout << "Invalid choice." << endl;
                break;
            }
            }
        }
        catch (RugbyIQException &e) {
            cout << e.what() << endl;
        }
    }
}
