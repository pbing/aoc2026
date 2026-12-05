#include <algorithm>
#include <array>
#include <fstream>
#include <print>
#include <string>

// distance between two waypoints
constexpr int dist(const char a, const char b) {
  constexpr std::array<char, 6> wp{'r', 'o', 'y', 'g', 'b', 'v'};

  auto pa = std::find(begin(wp), end(wp), a);
  auto pb = std::find(begin(wp), end(wp), b);

  if (pb <= pa) {
    return pb - pa + size(wp);
  } else {
    return pb - pa;
  }
}

// max. distance for current waypoint
constexpr std::string max_prog(const std::string& prog) {
  std::string prog1{prog};
  std::string prog2{};

  auto w = 'r'; // starting waypoint
  while (!prog1.empty()) {
    int dmax = 0;
    int imax = 0;
    for (auto i = 0uz; i < size(prog1); ++i) {
      auto d = dist(w, prog1[i]);
      if (d > dmax) {
        dmax = d;
        imax = i;
      }
    }
    w = prog1[imax];
    prog2.append(1, w);
    prog1.erase(imax, 1);
  }
  return prog2;
}

int run(const std::string& filename, const bool part2 = false) {
  std::ifstream ifs(filename);

  if (!ifs) {
    std::println(stderr, "Error: Could not open {}", filename);
    std::exit(1);
  }

  std::string prog;
  ifs >> prog;

  if (part2) {
    prog = max_prog(prog);
  }

  auto w = 'r'; // starting waypoint
  int n = 0;
  for (auto p : prog) {
    n += dist(w, p);
    w = p;
  }

  return n;
}

int main() {
  std::println("part 1 example1_1.txt (16): {}", run("src/day02/example1_1.txt"));
  std::println("part 1 example1_2.txt (11): {}", run("src/day02/example1_2.txt"));
  std::println("part 1 example1_3.txt (30): {}", run("src/day02/example1_3.txt"));
  std::println("part 1 example1_4.txt (35): {}", run("src/day02/example1_4.txt"));
  std::println("part 1 input.txt: {}", run("src/day02/input.txt"));

  std::println("part 2 example2_1.txt (32): {}", run("src/day02/example2_1.txt", true));
  std::println("part 2 example2_2.txt (33): {}", run("src/day02/example2_2.txt", true));
  std::println("part 2 example2_3.txt (55): {}", run("src/day02/example2_3.txt", true));
  std::println("part 2 example2_4.txt (103): {}", run("src/day02/example2_4.txt", true));
  std::println("part 2 input.txt: {}", run("src/day02/input.txt", true));

  return 0;
}
