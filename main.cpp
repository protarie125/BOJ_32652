#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll K;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> K;
  const string& target = "AKARAKA";
  string ans = target;
  for (auto i = 1; i < K; ++i) {
    ans += target.substr(3);
  }

  cout << ans;

  return 0;
}
