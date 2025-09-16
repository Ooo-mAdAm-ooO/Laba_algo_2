#pragma once

#include <iostream>
#include <string>
#include <random>
#include <ctime>
#include <fstream>
#include <sstream>
#include <cctype>   // для std::isdigit
#include <cstdlib>  // для qsort

// ---- Задание 1 ----
int** createMatrix(int size);
void deleteMatrix(int** mat, int size);
void fillMatrix(int** mat, int size);
void multiplyMatrices(int** a, int** b, int** c, int size);
void runZadanie1(int size);

// ---- Задание 2 ----
void shellSort(int* items, int count);
void quickSort(int* items, int left, int right);
void runZadanie2(int size);

// ---- Общие функции ----
std::string input_change();
