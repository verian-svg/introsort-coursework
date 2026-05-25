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

// Основная рекурсивная функция Introsort
void introsortUtil(std::vector<int>& arr, int left, int right, int depthLimit) {
    int size = right - left + 1;
    
    if (size <= 16) {
        insertionSort(arr, left, right);
        return;
    }
    
    if (depthLimit == 0) {
        heapSort(arr, left, right);
        return;
    }
    
    int pivot = partition(arr, left, right);
    introsortUtil(arr, left, pivot - 1, depthLimit - 1);
    introsortUtil(arr, pivot + 1, right, depthLimit - 1);
}

// Главная функция Introsort
void introsort(std::vector<int>& arr) {
    int depthLimit = 2 * std::log2(arr.size());
    introsortUtil(arr, 0, arr.size() - 1, depthLimit);
}
