#include <mstd_optional.hpp>
#include <iostream>

int main() {
  mstd::optional<int> opt;

  std::cout << opt.has_value() << std::endl;

  opt = 12;

  std::cout << opt.has_value() << opt.value() << std::endl;

  return 0;
}
