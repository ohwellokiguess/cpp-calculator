#include "calculator.h"
#include <iostream>
#include <string>
#include <cmath>

std::string err_operand = "Error: Numeric operand expected";
std::string err_operation = "Error: Unknown token ";
std::string err_memory = "Error: Memory is empty";

bool ReadNumber(Number& result) {
    if (!(std::cin >> result)) {
        std::cerr << err_operand << std::endl;
        return false;
    }
    return true;
}

bool RunCalculatorCycle() {

    Number result = 0;
    Number operand = 0;

    Number memory = 0;
    bool has_mem = false;

    std::string operation = "";

    ReadNumber(result);

    while (std::cin >> operation) {

        if (operation == "+") {
            ReadNumber(operand);
            result += operand;

        } else if (operation == "-") {
            ReadNumber(operand);
            result -= operand;

        } else if (operation == "*") {
            ReadNumber(operand);
            result *= operand;

        } else if (operation == "/") {
            ReadNumber(operand);
            result /= operand;
        
        } else if (operation == "**"s) {
            ReadNumber(operand);
            result = std::pow(result, operand);

        } else if (operation == "=") {
            std::cout << result << std::endl;

        } else if (operation == "q") {
            return true;

        } else if (operation == ":") {
            ReadNumber(operand);
            result = operand;

        } else if (operation == "c") {
            result = 0;

        } else if (operation == "s") {
            memory = result;
            has_mem = true;

        } else if (operation == "l") {
            if (!has_mem) {
                std::cerr << err_memory << std::endl;
                return false;
            }
            result = memory;

        } else {
            std::cerr << err_operation << operation << std::endl;
            return false;
        }
    }
    return false;
}
