#include "header.h"

int** createMatrix(int size) {
    int** mat = new int* [size];
    for (int i = 0; i < size; i++)
        mat[i] = new int[size];
    return mat;
}

void deleteMatrix(int** mat, int size) {
    for (int i = 0; i < size; i++)
        delete[] mat[i];
    delete[] mat;
}

void fillMatrix(int** mat, int size) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            mat[i][j] = dist(gen);
}

void multiplyMatrices(int** a, int** b, int** c, int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int sum = 0;
            for (int k = 0; k < size; k++)
                sum += a[i][k] * b[k][j];
            c[i][j] = sum;
        }
    }
}

void runZadanie1(int size) {
    int** a = createMatrix(size);
    int** b = createMatrix(size);
    int** c = createMatrix(size);

    fillMatrix(a, size);
    fillMatrix(b, size);

    clock_t start = clock();
    multiplyMatrices(a, b, c, size);
    clock_t end = clock();
    double ms = double(end - start) * 1000.0 / CLOCKS_PER_SEC;

    std::cout << "Задание 1: Умножение " << size << "x" << size
        << " заняло " << ms << " мс\n";

    deleteMatrix(a, size);
    deleteMatrix(b, size);
    deleteMatrix(c, size);
}
