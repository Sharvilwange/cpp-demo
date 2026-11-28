#include <iostream>
int add(int a, int b) { return a + b; }
int main() {
    if (add(2, 3) != 5) {
        std::cerr << "Test failed" << std::endl;
        return 1;
    }
    std::cout << "All tests passed" << std::endl;
    return 0;
}
