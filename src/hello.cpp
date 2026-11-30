#include <iostream>
#include <string>

int topla( int a, int b) {
    return a + b;
}

int main() {

    int toplam = topla(5, 10);
    std::string message = "Hello, World!";
    std::cout << toplam << std::endl;
    std::cout << "This is a simple C++ program." << std::endl;
    return 0;
}

