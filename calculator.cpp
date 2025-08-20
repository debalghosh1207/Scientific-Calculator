#include "calculator.hpp"
#include <expression_parser.hpp>
#include <regex>

Calculator::Calculator() : lastAnswer("0") {}

std::string Calculator::evaluate(const std::string& expression) {
    std::string expr = expression;
    // Replace ANS with last answer
    expr = std::regex_replace(expr, std::regex("\\bANS\\b"), lastAnswer);
    lastAnswer = expression_parser::evaluate(expr);
    return lastAnswer;
}

std::string Calculator::getLastAnswer() const {
    return lastAnswer;
}
