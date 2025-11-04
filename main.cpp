#include <iostream>
#include <random>
#include "MergeSort.h"
#include <chrono>
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int n = 100000000;

    int* niz = new int[n];

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(-100, 100);

    for (int i = 0; i < n; i++) {
        niz[i] = dist(gen);
    }

    auto start = std::chrono::high_resolution_clock::now();
    MergeSort::merge_sort(niz, n);
    auto end = std::chrono::high_resolution_clock::now();

    auto duration = duration_cast<std::chrono::milliseconds>(end - start);

    std::cout << "Merge Sort trajao je: " << duration.count() << " ms" << "     " << duration.count() / 1000 << "s" << std::endl;





    delete[] niz;

    return 0;

}