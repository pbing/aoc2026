#include <fstream>
#include <print>
#include <string>
#include <vector>

int run(const std::string& filename, const bool part2 = false) {
  std::ifstream ifs(filename);

  if (!ifs) {
    std::println(stderr, "Error: Could not open {}", filename);
    std::exit(1);
  }

  std::vector<std::string> map;
  for (std::string s; ifs >> s;) {
    map.emplace_back(s);
  }

  const auto szmap = size(map);
  int n = 0;

  if (!part2) {
    for (auto i = 1uz; i < szmap; ++i)
      for (auto y = 0uz; y < szmap - i; ++y)
        for (auto x = 0uz; x < szmap - i; ++x)
          if (map.at(y).at(x) == '#' && map.at(y).at(x + i) == '#' && map.at(y + i).at(x) == '#' && map.at(y + i).at(x + i) == '#')
            ++n;
  } else {
    for (auto i = 1uz; i < szmap; ++i)
      for (auto y = 0uz; y < szmap - i; ++y)
        for (auto x = 0uz; x < szmap - i; ++x)
          for (auto j = 0uz; j < i && j < y + i && j < x + i; ++j)
            if (map.at(y).at(x + j) == '#' && map.at(y + j).at(x + i) == '#' && map.at(y + i - j).at(x) == '#' &&
                map.at(y + i).at(x + i - j) == '#')
              ++n;
  }

  return n;
}

int main() {
  std::println("part 1 example1_1.txt (1): {}", run("src/day03/example1_1.txt"));
  std::println("part 1 example1_2.txt (1): {}", run("src/day03/example1_2.txt"));
  std::println("part 1 example1_3.txt (1): {}", run("src/day03/example1_3.txt"));
  std::println("part 1 example1_4.txt (1): {}", run("src/day03/example1_4.txt"));
  std::println("part 1 example1_5.txt (2): {}", run("src/day03/example1_5.txt"));
  std::println("part 1 example1_6.txt (2): {}", run("src/day03/example1_6.txt"));
  std::println("part 1 example1_7.txt (2): {}", run("src/day03/example1_7.txt"));
  std::println("part 1 example1_8.txt (2): {}", run("src/day03/example1_8.txt"));
  std::println("part 1 example1_9.txt (5): {}", run("src/day03/example1_9.txt"));
  std::println("part 1 example1_10.txt (30): {}", run("src/day03/example1_10.txt"));
  std::println("part 1 input.txt: {}", run("src/day03/input.txt"));

  std::println("part 2 example2_1.txt (1): {}", run("src/day03/example2_1.txt", true));
  std::println("part 2 example2_2.txt (1): {}", run("src/day03/example2_2.txt", true));
  std::println("part 2 example2_3.txt (1): {}", run("src/day03/example2_3.txt", true));
  std::println("part 2 example2_4.txt (1): {}", run("src/day03/example2_4.txt", true));
  std::println("part 2 example2_5.txt (6): {}", run("src/day03/example2_5.txt", true));
  std::println("part 2 example2_6.txt (6): {}", run("src/day03/example2_6.txt", true));
  std::println("part 2 example2_7.txt (5): {}", run("src/day03/example2_7.txt", true));
  std::println("part 2 example2_8.txt (196): {}", run("src/day03/example2_8.txt", true));
  std::println("part 2 input.txt: {}", run("src/day03/input.txt", true));

  return 0;
}
