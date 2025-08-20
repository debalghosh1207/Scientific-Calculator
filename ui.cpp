#include "ui.hpp"
#include "calculator.hpp"
#include <iostream>
#include <string>

namespace ui {
    void printWelcome() {
        std::cout << "====================================================\n";
        std::cout << "   Scientific Calculator \n";
        std::cout << "====================================================\n";
        std::cout << ": q to quit | Use ANS for last answer\n";
    }

    void run(Calculator& calc) {
        printWelcome();
        std::string input;
        while (true) {
            std::cout << ": ";
            std::getline(std::cin, input);
            if (input == ":q") break;
            if (input.empty()) continue;
            try {
                std::string result = calc.evaluate(input);
                std::cout << "> " << result << std::endl;
            } catch (const std::exception& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        }
        std::cout << "Bye!\n";
    }
}
