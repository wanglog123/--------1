#include <stdio.h>
#include <stdlib.h>

// 打印数组
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 1. 直接插入排序
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// 2. 直接选择排序
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIdx])
                minIdx = j;
        }
        if (minIdx != i) {
            int temp = arr[i];
            arr[i] = arr[minIdx];
            arr[minIdx] = temp;
        }
    }
}

// 3. 冒泡排序（优化版）
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

int main() {
   system("chcp 65001 > nul");

    // 原始序列
    int original[] = {39, 33, 13, 15, 58, 41, 27, 46, 23};
    int n = sizeof(original) / sizeof(original[0]);

    // 复制数组用于不同排序（保持原始数据不变）
    int arr1[9], arr2[9], arr3[9];
    for (int i = 0; i < n; i++) {
        arr1[i] = original[i];
        arr2[i] = original[i];
        arr3[i] = original[i];
    }

    printf("原始序列: ");
    printArray(original, n);

    // 直接插入排序
    insertionSort(arr1, n);
    printf("直接插入排序结果: ");
    printArray(arr1, n);

    // 直接选择排序
    selectionSort(arr2, n);
    printf("直接选择排序结果: ");
    printArray(arr2, n);

    // 冒泡排序
    bubbleSort(arr3, n);
    printf("冒泡排序结果: ");
    printArray(arr3, n);

    return 0;
}