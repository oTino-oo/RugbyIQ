#pragma once
#include <exception>

class RugbyIQException : public std::exception {
public:
    virtual const char* what() const noexcept;
};
