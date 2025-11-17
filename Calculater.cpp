#include <iostream>
#inc
lude <vector>
#include <string>
#include <iomanip>
#include <sstream>
using namespace std;

int  {

setlocale(0, "");



class SmartCalculator {
private:
    std::vector<std::string> history;

    void addToHistory(const std::string& operation) {
        if (history.size() >= 5) {
            history.erase(history.begin()); // Удаляем самый старый элемент, если их больше 5
        }
        history.push_back(operation);
    }

public:
    void calculate(const std::string& expression) {
        double result;
        char operation;
        double a, b;

        std::istringstream iss(expression);
        iss >> a >> operation >> b;

        switch (operation) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
        case '/':
            if (b == 0) {
                std::cout << "Ошибка: Деление на ноль!" << std::endl;
                return;
            }
            result = a / b;
            break;
        default:
            std::cout << "Ошибка: Неподдерживаемая операция!" << std::endl;
            return;
        }

        std::stringstream operationRecord;
        operationRecord << std::fixed << std::setprecision(2) << a << " " << operation << " " << b << " = " << result;
        addToHistory(operationRecord.str());

        std::cout << "Результат: " << result << std::endl;
    }

    void showHistory() {
        std::cout << "История операций:" << std::endl;
        for (const auto& op : history) {
            std::cout << op << std::endl;
        }
    }
};

int main();
    SmartCalculator calc;
    std::string expression;

    std::cout << "Добро пожаловать в умный калькулятор!" << std::endl;
    std::cout << "Введите операции в формате 'a + b', 'a - b', 'a * b', 'a / b'. Для выхода введите 'exit'." << std::endl;

    while (true) {
        std::cout << "Введите операцию: ";
        std::getline(std::cin, expression);

        if (expression == "exit") {
            std::cout << "До свидания!" << std::endl;
            break;
        }

        calc.calculate(expression);
        calc.showHistory();
    }

    return 0;
}
