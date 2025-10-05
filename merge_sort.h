#ifndef MERGE_SORT_H
#define MERGE_SORT_H

#include <vector>
#include "metrics.h"

void merge_sort(std::vector<int>& arr, Metrics& metrics);
void merge_sort_helper(std::vector<int>& arr, int left, int right, Metrics& metrics, std::vector<int>& temp);
void merge(std::vector<int>& arr, int left, int mid, int right, Metrics& metrics, std::vector<int>& temp);

#endif