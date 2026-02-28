
#include <algorithm>
#include <vector>
#include "second_largest.hpp"
#include <iostream>


// returns the second largest number in a vector of integers
// under the promise the vector has at least two elements
int secondLargest(const std::vector<int>& vec) {
  if (vec.size() > 2){
    int i = *max_element(vec.begin(), vec.end());
  }
  return i;
}

