#include <algorithm>
#include <fstream>
#include <functional>
#include <print>
#include <string>
#include <unordered_map>
#include <vector>

int run(const std::string& filename, const bool part2 = false) {
  std::ifstream ifs(filename);

  if (!ifs) {
    std::println(stderr, "Error: Could not open {}", filename);
    std::exit(1);
  }

  std::vector<int> numbers;
  for (int n; ifs >> n;) {
    numbers.emplace_back(n);
  }

  std::unordered_map<int, int> frequency;
  for (int n : numbers) {
    ++frequency[n];
  }

  std::vector<std::pair<int, int>> counts(cbegin(frequency), cend(frequency));
  if (!part2) {
    std::ranges::sort(counts, std::greater{}, &std::pair<int, int>::second);
  } else {
    std::ranges::sort(counts, std::less{}, &std::pair<int, int>::second);
  }

  int res = 1;
  for (int i = 0; size(counts) >= 3 && i < 3; ++i) {
    res *= counts[i].first;
  }

  return res;
}

int main() {
  std::println("part 1 example.txt (186276): {}", run("src/day01/example.txt"));
  std::println("part 1 input.txt: {}", run("src/day01/input.txt"));

  std::println("part 2 example.txt (193050): {}", run("src/day01/example.txt", true));
  std::println("part 2 input.txt: {}", run("src/day01/input.txt", true));

  return 0;
}
