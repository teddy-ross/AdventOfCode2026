#include <bits/stdc++.h>


int main(){

  std::vector<std::string> grid;
  std::string line;

  while (getline(std::cin, line))
   if (!line.empty()) grid.push_back(line);

  const int n = grid.size();
  const int m = grid[0].size();

  long long numberOfSquares = 0;


  
  // i = current row
  for(int i = 0; i < n; ++i){
    // j = current column
    for(int j = 0; j < m; ++j){
      if(grid[i][j] == '#'){
        int distanceApart = 1;
        for(int k = j + 1; k < m && k - j < n - i; ++k){
          if(grid[i][k] == '#'){
            if(i + distanceApart < n && grid[i + distanceApart][j] == '#' && grid[i + distanceApart][k] == '#'){
              // we found a square
              ++numberOfSquares;
            }
          }
          ++distanceApart;
        }
      }
    }
  }

  std::cout << numberOfSquares;
  


  return 0;
}
