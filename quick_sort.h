#ifndef QUICK_SORT_H
#define QUICK_SORT_H

#include <vector>
#include "metrics.h"

void quick_sort(std::vector<int>& arr, Metrics& metrics);
void quick_sort_helper(std::vector<int>& arr, int low, int high, Metrics& metrics);
int particionar(std::vector<int>& arr, int low, int high, Metrics& metrics);

#endif