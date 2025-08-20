#pragma once
#include <string>

class Calculator {
public:
    Calculator();
    std::string evaluate(const std::string& expression);
    std::string getLastAnswer() const;
private:
    std::string lastAnswer;
};
