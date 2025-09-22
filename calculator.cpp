#include "calculator.h"
#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>


bool ReadNumber(Number& result) {
    std::string pass;
    if (!(std::cin >> pass)) {
        std::cerr << "Error: Numeric operand expected" << std::endl;
        return false;
    }
    const char* nach = pass.c_str();
    char* end = nullptr;
    result = std::strtod(nach, &end);

    if (nach == end || *end != '\0') {
        std::cerr << "Error: Numeric operand expected" << std::endl;
        return false;
    }
    return true;
}

bool RunCalculatorCycle() {
    Number mory = 0;  
    bool rory = false;  

    Number current = 0;
    if (!ReadNumber(current)) {
        return false;
    }
    std::string command;
    while (std::cin >> command) {
        if (command == "+") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current += oper;
        } else if (command == "-") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current -= oper;
        } else if (command == "*") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current *= oper;
        } else if (command == "/") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current /= oper;
        } else if ( command == "**") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current = std::pow(current, oper);
        } else if (command == "=") {
            std::cout << current << std::endl;
        } else if (command == ":") {
            Number oper;
            if (!ReadNumber(oper)) return false;
            current = oper;
        } else if (command == "c") {
            current = 0;
        } else if (command == "s") {
            mory = current;
            rory = true;
        } else if (command == "l") {
            if (!rory ) {
                std::cerr << "Error: Memory is empty" << std::endl;
                return false;
            }
            current = mory;
        } else if ( command == "q") {
            return true;
        } else {
            std::cerr << "Error: Unknown token " << command << std::endl;
            return false;
        }
    }
    return false;
}