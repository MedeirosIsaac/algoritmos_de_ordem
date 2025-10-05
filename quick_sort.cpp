#include "quick_sort.h"

void quick_sort(std::vector<int>& arr, Metrics& metrics) {
    quick_sort_helper(arr, 0, arr.size() - 1, metrics);
}

void quick_sort_helper(std::vector<int>& arr, int menor, int maior, Metrics& metrics) {
    if (menor < maior) {
        int pi = particionar(arr, menor, maior, metrics);
        quick_sort_helper(arr, menor, pi - 1, metrics);
        quick_sort_helper(arr, pi + 1, maior, metrics);
    }
}

int particionar(std::vector<int>& arr, int menor, int maior, Metrics& metrics) {
    int pivo = arr[maior];
    int i = menor - 1;
    
    for (int j = menor; j < maior; j++) {
        metrics.comparacoes++;
        if (arr[j] <= pivo) {
            i++;
            // Troca arr[i] e arr[j]
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            metrics.trocas++;
        }
    }
    
    // Troca arr[i+1] e arr[high] (pivô)
    int temp = arr[i + 1];
    arr[i + 1] = arr[maior];
    arr[maior] = temp;
    metrics.trocas++;
    
    return i + 1;
}