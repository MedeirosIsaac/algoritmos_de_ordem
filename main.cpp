#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <vector>

#include "metrics.h"
#include "bubble_sort.h"
#include "insertion_sort.h"
#include "selection_sort.h"
#include "merge_sort.h"
#include "quick_sort.h"

using namespace std;

void gerarAleatorio(vector<int>& v, int n) {
    v.resize(n);
    for (int i = 0; i < n; i++) v[i] = rand() % 10000;
}

void gerarQuaseOrdenado(vector<int>& v, int n) {
    v.resize(n);
    for (int i = 0; i < n; i++) v[i] = i;
    for (int i = 0; i < n / 10; i++) swap(v[rand() % n], v[rand() % n]);
}

void gerarInversamenteOrdenado(vector<int>& v, int n) {
    v.resize(n);
    for (int i = 0; i < n; i++) v[i] = n - i;
}

double medirTempo(void (*sortFunc)(vector<int>&, Metrics&), vector<int>& v, Metrics& m) {
    clock_t inicio = clock();
    sortFunc(v, m);
    clock_t fim = clock();
    return double(fim - inicio) / CLOCKS_PER_SEC;
}

void testarAlgoritmo(void (*sortFunc)(vector<int>&, Metrics&), string nome, vector<int>& original) {
    vector<int> copia = original;
    Metrics m;
    double tempo = medirTempo(sortFunc, copia, m);

    cout << nome << " | Tamanho: " << copia.size() 
         << " | Tempo: " << tempo << "s"
         << " | Comparacoes: " << m.comparacoes
         << " | Trocas: " << m.trocas << endl;
}

int main() {
    srand(time(NULL));
    const int tamanhos[] = {100, 500, 1000, 2500, 5000, 7500, 10000, 15000, 20000, 25000};
    const int numTamanhos = 10;

    for (int t = 0; t < numTamanhos; t++) {
        int n = tamanhos[t];
        vector<int> vetor;

        cout << "\n===== TAMANHO: " << n << " =====\n";

        cout << "\nTipo: Aleatorio\n";
        gerarAleatorio(vetor, n);
        testarAlgoritmo(bubble_sort, "Bubble Sort", vetor);
        testarAlgoritmo(insertion_sort, "Insertion Sort", vetor);
        testarAlgoritmo(selection_sort, "Selection Sort", vetor);
        testarAlgoritmo(merge_sort, "Merge Sort", vetor);
        testarAlgoritmo(quick_sort, "Quick Sort", vetor);

        cout << "\nTipo: Quase Ordenado\n";
        gerarQuaseOrdenado(vetor, n);
        testarAlgoritmo(bubble_sort, "Bubble Sort", vetor);
        testarAlgoritmo(insertion_sort, "Insertion Sort", vetor);
        testarAlgoritmo(selection_sort, "Selection Sort", vetor);
        testarAlgoritmo(merge_sort, "Merge Sort", vetor);
        testarAlgoritmo(quick_sort, "Quick Sort", vetor);

        cout << "\nTipo: Inversamente Ordenado\n";
        gerarInversamenteOrdenado(vetor, n);
        testarAlgoritmo(bubble_sort, "Bubble Sort", vetor);
        testarAlgoritmo(insertion_sort, "Insertion Sort", vetor);
        testarAlgoritmo(selection_sort, "Selection Sort", vetor);
        testarAlgoritmo(merge_sort, "Merge Sort", vetor);
        testarAlgoritmo(quick_sort, "Quick Sort", vetor);
    }

    return 0;
}