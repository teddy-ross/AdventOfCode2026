#include <bits/stdc++.h>


int main(){

  long long res = 0;

  std::string input;
  std::cin >> input;

  std::unordered_map<char, std::vector<std::pair<char, int>>> distanceMap;

  distanceMap['r'] = { {'r', 6}, {'v', 5}, {'b', 4}, {'g', 3}, {'y', 2}, {'o', 1} };
  distanceMap['o'] = { {'o', 6}, {'r', 5}, {'v', 4}, {'b', 3}, {'g', 2}, {'y', 1} };
  distanceMap['y'] = { {'y', 6}, {'o', 5}, {'r', 4}, {'v', 3}, {'b', 2}, {'g', 1} };
  distanceMap['g'] = { {'g', 6}, {'y', 5}, {'o', 4}, {'r', 3}, {'v', 2}, {'b', 1} };
  distanceMap['b'] = { {'b', 6}, {'g', 5}, {'y', 4}, {'o', 3}, {'r', 2}, {'v', 1} };
  distanceMap['v'] = { {'v', 6}, {'b', 5}, {'g', 4}, {'y', 3}, {'o', 2}, {'r', 1} };
  
  std::unordered_map<char, int> counts;

  for(char c : input){
    counts[c]++;
  }

  char lastChar = 'r';
  
  for(char c : input){
    for(auto [letter, number] : distanceMap[lastChar]){
      
      if(counts[letter] > 0){
        res += number;
        lastChar = letter;
        counts[letter]--;
        break;
      } else{
        continue;
      }
    }
  }

  std::cout << res;



  return 0;
}
