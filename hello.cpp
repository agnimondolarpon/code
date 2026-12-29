#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> names{"AGNI", "NVIM"};
    for (const auto &n : names) std::cout << "Hello " << n << '\n';
}
