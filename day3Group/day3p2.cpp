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
      // fix this tree, let's search for a buddy to connect a line through him
      if(grid[i][j] == '#'){
        for(int k = 0; k < n; ++k){
          for(int l = 0; l < m; ++l){
            if(grid[k][l] == '#' && (k != i || l != j)){   
              int dx = k - i;                               
              int dy = l - j;
              // rotate (dx, dy) -> (dy, -dx) to get the other two corners
              int r3 = k + dy, c3 = l - dx;
              int r4 = i + dy, c4 = j - dx;
              if(r3 >= 0 && r3 < n && c3 >= 0 && c3 < m &&
                 r4 >= 0 && r4 < n && c4 >= 0 && c4 < m &&
                 grid[r3][c3] == '#' && grid[r4][c4] == '#'){
                ++numberOfSquares;
              }
            }
          }
        }
  
      }
    }
  }

  std::cout << numberOfSquares / 4; // each square is counted from all 4 corners
  


  return 0;
}
