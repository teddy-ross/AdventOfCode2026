# Advent of Code 2026

My C++ solutions. Each solution reads the puzzle input from stdin:

```sh
g++ -std=c++17 -O2 day1Group/day1.cpp -o day1 && ./day1 < input.txt
```

## Day 1
- **Part 1:** Count how often each number appears, push `(count, number)` into a max-heap, and multiply the three most frequent numbers.
- **Part 2:** Same idea with a min-heap, multiplying the three *least* frequent numbers.

## Day 2
Colors sit on a 6-color wheel (R → O → Y → G → B → V), starting at red. Each color has a lookup table of clockwise step distances to every other color (landing on the same color is a full lap of 6).
- **Part 1:** Walk the string in order, summing the clockwise distance from each color to the next.
- **Part 2:** The colors can be visited in any order, so go greedily: from the current color, take the farthest remaining color (lookup tables are sorted by descending distance) and decrement its count.
