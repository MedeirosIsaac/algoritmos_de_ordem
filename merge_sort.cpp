#include "merge_sort.h"
#include <vector>

void merge_sort(std::vector<int>& arr, Metrics& metrics) {
    std::vector<int> temp(arr.size());
    merge_sort_helper(arr, 0, arr.size() - 1, metrics, temp);
}

void merge_sort_helper(std::vector<int>& arr, int inicio, int fim, Metrics& metrics, std::vector<int>& temp) {
    if (inicio >= fim) return;
    
    //Alterando de forma recursiva as sublistas para comparação
    int meio = inicio + (fim - inicio / 2);
    merge_sort_helper(arr, inicio, meio, metrics, temp);
    merge_sort_helper(arr, meio + 1, fim, metrics, temp);
    merge(arr, inicio, meio, fim, metrics, temp);
}

void merge(std::vector<int>& arr, int inicio, int meio, int fim, Metrics& metrics, std::vector<int>& temp) {
    int i = inicio, j = meio + 1, k = fim;
    
    // Combina os dois subarrays ordenados
    while (i <= meio && j <= fim) {
        metrics.comparacoes++;
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
        metrics.trocas++; // Contador para cada cópia que temp for trocada
    }
    
    // Copiando elementos restantes do subarray esquerdo
    while (i <= meio) {
        temp[k] = arr[i];
        i++;
        k++;
        metrics.trocas++;
    }
    
    // Copiando os elementos restantes do subarray direito
    while (j <= fim) {
        temp[k] = arr[j];
        j++;
        k++;
        metrics.trocas++;
    }
    
    // Copiando de volta para o array original
    for (i = inicio; i <= fim; i++) {
        arr[i] = temp[i];
        metrics.trocas++; // Contagem de cada cópia de volta
    }
}