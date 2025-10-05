#include "selection_sort.h"

void selection_sort(std::vector<int>& arr, Metrics& metrics) {
    int n = arr.size();
    
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        
        // Encontra o menor elemento no subarray não ordenado
        for (int j = i + 1; j < n; j++) {
            metrics.comparacoes++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        
        // Troca o menor elemento encontrado com o primeiro elemento
        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
            metrics.trocas++;
        }
    }
}