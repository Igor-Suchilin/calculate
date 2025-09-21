#include "calculator.h"
#include <iostream>
#include <cmath>


Command ExtractCommand(String &command){
    if(command == "+"){
        return Command::ADD;
    }
    else if(command == "-"){
        return Command::MINUS;
    }
    else if(command == "*"){
        return Command::MULTIPLY;
    }
    else if(command == "/"){
        return Command::DIVIDE;
    }
    else if(command == "**"){
        return Command::DEGREE;
    }
    else if(command == "="){
        return Command::RESULT;
    }
    else if(command == ":"){
        return Command::ENTER;
    }
    else if(command == "c"){
        return Command::CLEAR;
    }
    else if(command == "q"){
        return Command::QUIT;
    }
    else if(command == "s"){
        return Command::SAVE;
    }
    else if(command == "l"){
        return Command::LOAD;
    } else return Command::UNCNOWN;
}

bool RunCalculatorCycle(){
    Number save_num = NAN;
    Number result;
    Number num;
    String command;
    if(ReadNumber(result)){
        while (true){
            std::cin >> command;
            switch(ExtractCommand(command)){
            case Command::ADD:
                if(ReadNumber(num)){
                    result += num;
                    break;
                } else return false;
            case Command::MINUS:
                if(ReadNumber(num)){
                    result -= num;
                    break;
                } else return false;
            case Command::MULTIPLY:
                if(ReadNumber(num)){
                    result *= num;
                    break;
                } else return false;
            case Command::DIVIDE:
                if(ReadNumber(num)){
                    result /= num;
                    break;
                } else return false;
            case Command::CLEAR:
                result = 0;
                break;
            case Command::ENTER:
                if(ReadNumber(num)) {
                    result = num;
                    break;
                } else return false;
            case Command::DEGREE:
                if(ReadNumber(num)){
                    result = std::pow(result, num);
                    break;
                } else return false;
            case Command::RESULT:
                std::cout << result << std::endl;
                break;
            case Command::SAVE:
                save_num = result;
                break;
            case Command::LOAD:
                if(!std::isnan(save_num)){
                    result = save_num;
                    break;
                }
                else std::cerr << "Error: Memory is empty" << std::endl;
                return false;
            case Command::QUIT:
                return true;
            default:
                std::cerr << "Error: Unknown token " << command << std::endl;
                return false;
            }
        }
    }
    return true;
}
