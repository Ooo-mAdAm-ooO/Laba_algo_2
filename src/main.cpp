#include "header.h"

int main() {
    setlocale(LC_ALL, "Russian");

    int capacity = 7;
    int* sizes = new int[capacity] {100, 200, 400, 500, 600, 800, 1000};
    int SIZE_ARRAY = 100000;

    int change = std::stoi(input_change());

    switch (change) {
    case 1:
        for (int i = 0; i < capacity; i++) {
            runZadanie1(sizes[i]);
        }
        break;
    case 2:
        std::cout << "Количество элементов массива: " << std::endl;
        runZadanie2(SIZE_ARRAY);
        break;
    default:
        std::cout << "Неизвестный вариант.\n";
    }

    delete[] sizes;
    return 0;
}
