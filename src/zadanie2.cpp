#include "header.h"

// ---- Shell Sort ----
void shellSort(int* items, int count) {
    int gaps[] = { 9,5,3,2,1 };
    for (int gap : gaps) {
        for (int i = gap; i < count; i++) {
            int x = items[i];
            int j = i - gap;
            while (j >= 0 && items[j] > x) {
                items[j + gap] = items[j];
                j -= gap;
            }
            items[j + gap] = x;
        }
    }
}

// ---- Safe QuickSort ----
void quickSort(int* items, int left, int right) {
    while (left < right) {
        int i = left, j = right;
        int pivot = items[(left + right) / 2];
        while (i <= j) {
            while (items[i] < pivot) i++;
            while (items[j] > pivot) j--;
            if (i <= j) {
                int tmp = items[i];
                items[i] = items[j];
                items[j] = tmp;
                i++; j--;
            }
        }
        if (j - left < right - i) {
            if (left < j) quickSort(items, left, j);
            left = i;
        }
        else {
            if (i < right) quickSort(items, i, right);
            right = j;
        }
    }
}

// ---- qsort comparator ----
int compareInt(const void* a, const void* b) {
    return *(int*)a - *(int*)b;
}

// ---- √енераци€ массивов ----
void generateArray(int* arr, int size, int type) {
    switch (type) {
    case 0: { // случайный
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<> dist(0, size * 10);
        for (int i = 0; i < size; i++) arr[i] = dist(gen);
        break;
    }
    case 1: // возрастающий
        for (int i = 0; i < size; i++) arr[i] = i;
        break;
    case 2: // убывающий
        for (int i = 0; i < size; i++) arr[i] = size - i;
        break;
    case 3: // половина возрастающа€, половина убывающа€
        for (int i = 0; i < size / 2; i++) arr[i] = i;
        for (int i = size / 2; i < size; i++) arr[i] = size - i;
        break;
    }
}

// ---- «апуск задани€ 2 ----
void runZadanie2(int size) {
    const std::string resultFile = "results.txt";
    std::ofstream fout(resultFile); // очистка файла
    fout.close();

    const char* typeNames[] = {
        "—лучайный",
        "¬озрастающий",
        "”бывающий",
        "ѕерва€ половина возрастающа€, втора€ убывающа€"
    };

    for (int type = 0; type < 4; type++) {
        int* arrShell = new int[size];
        int* arrQuick = new int[size];
        int* arrQsort = new int[size];

        generateArray(arrShell, size, type);
        for (int i = 0; i < size; i++) { arrQuick[i] = arrShell[i]; arrQsort[i] = arrShell[i]; }

        clock_t start, end;
        double ms;

        // Shell
        start = clock();
        shellSort(arrShell, size);
        end = clock();
        ms = double(end - start) * 1000.0 / CLOCKS_PER_SEC;
        std::cout << typeNames[type] << " массив - Shell sort: " << ms << " мс\n";
        fout.open(resultFile, std::ios::app); fout << typeNames[type] << " массив - Shell sort: " << ms << " мс\n"; fout.close();

        // Quick
        start = clock();
        quickSort(arrQuick, 0, size - 1);
        end = clock();
        ms = double(end - start) * 1000.0 / CLOCKS_PER_SEC;
        std::cout << typeNames[type] << " массив - Quick sort: " << ms << " мс\n";
        fout.open(resultFile, std::ios::app); fout << typeNames[type] << " массив - Quick sort: " << ms << " мс\n"; fout.close();

        // qsort
        start = clock();
        qsort(arrQsort, size, sizeof(int), compareInt);
        end = clock();
        ms = double(end - start) * 1000.0 / CLOCKS_PER_SEC;
        std::cout << typeNames[type] << " массив - qsort: " << ms << " мс\n";
        fout.open(resultFile, std::ios::app); fout << typeNames[type] << " массив - qsort: " << ms << " мс\n"; fout.close();

        std::cout << "---------------------------------------\n";

        delete[] arrShell;
        delete[] arrQuick;
        delete[] arrQsort;
    }
}
