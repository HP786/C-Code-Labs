
#include <algorithm>
#include <vector>
#include "second_largest.hpp"
#include <iostream>

int max;
// returns the second largest number in a vector of integers
// under the promise the vector has at least two elements
int secondLargest(const std::vector<int>& vec) {
  std::vector<int> tvec = vec;
  if (tvec.size() >= 2){
    auto maximum = std::max_element(tvec.begin(), tvec.end());

    tvec.erase(maximum);
  }
  auto secondlarg = std::max_element(tvec.begin(), tvec.end());

  return *secondlarg;
}

