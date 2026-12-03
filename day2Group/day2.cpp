#include <bits/stdc++.h>

int main(){
  
  // 0 = r, 1 = o, 2 = y, 3 = g, 4 = b, 5 = v 
  // r -> r 
  
  long long res = 0;

  std::unordered_map<char, std::vector<std::pair<char, int>>> distanceMap;

  distanceMap['r'] = { {'r', 6}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5} };
  distanceMap['o'] = { {'r', 5}, {'o', 6}, {'y', 1}, {'g', 2}, {'b', 3}, {'v', 4} };
  distanceMap['y'] = { {'r', 4}, {'o', 5}, {'y', 6}, {'g', 1}, {'b', 2}, {'v', 3} };

  distanceMap['g'] = { {'r', 3}, {'o', 4}, {'y', 5}, {'g', 6}, {'b', 1}, {'v', 2} };

  distanceMap['b'] = { {'r', 2}, {'o', 3}, {'y', 4}, {'g', 5}, {'b', 6}, {'v', 1} };

  distanceMap['v'] = { {'r', 1}, {'o', 2}, {'y', 3}, {'g', 4}, {'b', 5}, {'v', 6} };

  std::string input = "";

  std::cin >> input;

  char lastChar = 'r';

  for(char c: input){
    for(int i = 0; i < distanceMap[lastChar].size(); ++i){
      auto [letter, distance] = distanceMap[lastChar][i];

      if(letter == c){
        res += distance;
        lastChar = letter;
        break;
      }
    }
  }

  std::cout << res;

  return 0;
}
