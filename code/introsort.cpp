#include <vector>
#include <algorithm>
#include <cmath>

// Insertion Sort для малых подмассивов
void insertionSort(std::vector<int>& arr, int left, int right) {
    for (int i = left + 1; i <= right; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= left && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// HeapSort (используется при глубокой рекурсии)
void heapify(std::vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    
    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;
    
    if (largest != i) {
        std::swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(std::vector<int>& arr, int left, int right) {
    int n = right - left + 1;
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, left + i);
    for (int i = n - 1; i > 0; i--) {
        std::swap(arr[left], arr[left + i]);
        heapify(arr, i, left);
    }
}

// Partition для QuickSort
int partition(std::vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Ядро Introsort
void introsortUtil(std::vector<int>& arr, int left, int right, int depthLimit) {
    int size = right - left + 1;
    
    // Для малых массивов используем Insertion Sort
    if (size <= 16) {
        insertionSort(arr, left, right);
        return;
    }
    
    // Если глубина рекурсии превышает лимит — переключаемся на HeapSort
    if (depthLimit == 0) {
        heapSort(arr, left, right);
        return;
    }
    
    // Иначе продолжаем QuickSort
    int pivot = partition(arr, left, right);
    introsortUtil(arr, left, pivot - 1, depthLimit - 1);
    introsortUtil(arr, pivot + 1, right, depthLimit - 1);
}

// Главная функция
void introsort(std::vector<int>& arr) {
    int depthLimit = 2 * std::log2(arr.size());
    introsortUtil(arr, 0, arr.size() - 1, depthLimit);
}
