#include "bubble_sort.h"

void bubble_sort(std::vector<int>& arr, Metrics& metrics) {
    int n = arr.size();
    bool mudou;
    
    do {
        mudou = false;
        for (int i = 0; i < n - 1; i++) {
            metrics.comparacoes++;
            if (arr[i + 1] < arr[i]) {
                // Troca os elementos
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                metrics.trocas++;
                mudou = true;
            }
        }
        n--;
    } while (mudou);
}