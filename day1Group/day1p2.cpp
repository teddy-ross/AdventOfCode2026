#include <bits/stdc++.h>

int main(){

  
  std::unordered_map<int, int> counts;

  // collect input
  std::vector<int> input;
  int x{};
  while(std::cin >> x){
    input.push_back(x);
  }

  for(int num : input){
    counts[num]++;
  }
  
  std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<>> pq;

  for(auto& [number, quantity] : counts){
    pq.push({quantity, number});
  }

  long long result = 1;

  for(int i = 0; i < 3; ++i){
    auto[quantity, number] = pq.top();
    pq.pop();

    result *= number;
  }
  
  std::cout << result;

  return 0;
}
