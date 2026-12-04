# Advent of Code 2026

My C++ solutions. Each solution reads the puzzle input from stdin:

```sh
g++ -std=c++17 -O2 day1Group/day1.cpp -o day1 && ./day1 < input.txt
```

## Day 1
With n = number of input values and k = number of distinct values (k ≤ n).
- **Part 1:** Count how often each number appears, push `(count, number)` into a max-heap, and multiply the three most frequent numbers.
  - *Time:* O(n + k log k) — counting is O(n), building the heap is k pushes at O(log k) each, and the three pops are O(log k).
  - *Space:* O(n) — the input vector holds all n numbers; the map and heap add O(k).
- **Part 2:** Same idea with a min-heap, multiplying the three *least* frequent numbers.
  - *Time:* O(n + k log k), same as Part 1.
  - *Space:* O(n), same as Part 1.

## Day 2
Colors sit on a 6-color wheel (R → O → Y → G → B → V), starting at red. Each color has a lookup table of clockwise step distances to every other color (landing on the same color is a full lap of 6).
Let n be the string length. Because the wheel always has 6 colors, the lookup tables and each per-step scan are O(1).
- **Part 1:** Walk the string in order, summing the clockwise distance from each color to the next.
  - *Time:* O(n) — one pass, scanning at most 6 table entries per character.
  - *Space:* O(n) for the input string; O(1) extra.
- **Part 2:** The colors can be visited in any order, so go greedily: from the current color, take the farthest remaining color (lookup tables are sorted by descending distance) and decrement its count.
  - *Time:* O(n) — one counting pass, then n greedy steps that each scan at most 6 table entries.
  - *Space:* O(n) for the input string; O(1) extra (the count map has at most 6 keys).

## Day 3
The grid has n rows and m columns; `#` marks a tree. Count the squares whose four corners are all trees.
- **Part 1:** Axis-aligned squares only. For each tree, scan right along its row for another tree at distance d, then check the two cells d rows below. Each square is counted once, from its top-left corner.
  - *Time:* O(n·m·min(n, m)) — every cell may scan up to min(n, m) columns to its right.
  - *Space:* O(n·m) for the grid; O(1) extra.
- **Part 2:** Squares can be tilted. For each ordered pair of trees, treat them as one edge, rotate the edge vector 90° to get the other two corners, and check that both are trees. Each square is found from all 4 corners, so divide the total by 4.
  - *Time:* O(t·n·m) where t is the number of trees — each tree scans the whole grid for a partner, so O((n·m)²) in the worst case.
  - *Space:* O(n·m) for the grid; O(1) extra.
