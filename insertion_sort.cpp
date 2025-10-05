#include "insertion_sort.h"

void insertion_sort(std::vector<int>& arr, Metrics& metrics) {
    int n = arr.size();
    
    for (int i = 1; i < n; i++) {
        int chave = arr[i];
        int j = i - 1;
        
        // Move elementos maiores que a chave para frente
        while (j >= 0) {
            metrics.comparacoes++;
            if (arr[j] > chave) {
                arr[j + 1] = arr[j];
                metrics.trocas++;
                j--;
            } else {
                break;
            }
        }
        
        // Insere a chave na posição correta
        if (j + 1 != i) {
            arr[j + 1] = chave;
            metrics.trocas++; // Conta a inserção final
        }
    }
}