#include <iostream>
#include <string>

int topla(int a, int b) { return a + b; }

int main() {
  std::cout << "Adın ne? ";
  std::string isim;
  if (!std::getline(std::cin, isim) || isim.empty()) {
    std::cerr << "İsim okunamadı.\n";
    return 1;
  }

  std::cout << "Merhaba, " << isim << "!\n";
  std::cout << "5 + 10 = " << topla(5, 10) << '\n';
  return 0;
}
