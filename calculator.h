#include <string>
#include <iostream>

#pragma once

using Number = double;
using String = std::string;

enum class Command {
    ADD, MINUS, MULTIPLY, DIVIDE, DEGREE, RESULT, CLEAR, QUIT, ENTER, SAVE, LOAD, UNCNOWN
};

inline bool ReadNumber(Number &number){
    if(!(std::cin >> number)){
        std::cerr << "Error: Numeric operand expected";
        return false;
    } else return true;

}

Command ExtractCommand(String &command);



bool RunCalculatorCycle();
