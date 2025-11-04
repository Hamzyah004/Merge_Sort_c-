//
// Created by madzi on 11/4/2025.
//

#ifndef MERGESORT_H
#define MERGESORT_H

namespace MergeSort {
    template <typename T>
    void merge_sort(T* arr, int len);

    template <typename T>
    void merge(T* left_arr, T* right_arr, T* arr, int len);


    template<typename T>
    void MergeSort::merge_sort(T* arr, int len) {

        if (len <= 1) return;

        T* left_arr = new T[len/2];
        T* right_arr = new T[len - len/2];

        for (int i = 0; i < len/2; i++) {
            left_arr[i] = arr[i];
        }

        int k = 0;
        for (int i = len/2; i < len; i++) {
            right_arr[k] = arr[i];
            k++;
        }

        merge_sort(left_arr, len/2);
        merge_sort(right_arr, len - len/2);
        merge(left_arr, right_arr, arr, len);

        delete[] left_arr;
        delete[] right_arr;

    }

    template<typename T>
    void MergeSort::merge(T* left_arr, T* right_arr, T* arr, int len) {
        int leftSize = len / 2;
        int rightSize = len - len/2;

        int i = 0, l = 0, r = 0;

        while (l < leftSize && r < rightSize) {
            if (left_arr[l] <= right_arr[r]) {
                arr[i] = left_arr[l];
                i++;
                l++;
            } else {
                arr[i] = right_arr[r];
                i++;
                r++;
            }
        }
        while (l < leftSize) {
            arr[i] = left_arr[l];
            i++;
            l++;
        }
        while (r < rightSize) {
            arr[i] = right_arr[r];
            i++;
            r++;
        }
    }
}

#endif