#include "header.h"

std::string input_change() {
    std::string result;
    while (true) {
        std::cout << "Введите число (1 - матрицы, 2 - сортировки): ";
        std::getline(std::cin, result);

        bool ok = !result.empty();
        for (char ch : result)
            if (!std::isdigit(ch)) { ok = false; break; }

        if (ok) break;
        std::cout << "Ошибка ввода! Попробуйте снова.\n";
    }
    return result;
}
