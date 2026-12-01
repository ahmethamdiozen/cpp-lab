#include "temeller.hpp"

void takas(int& a, int& b) {
  int gecici = a;
  a = b;
  b = gecici;
}

double ortalama(const std::vector<double>& v) {
  if (v.empty()) {
    return 0.0;
  }
  double toplam = 0.0;
  for (double x : v) {  // double küçük tip: kopya ucuz
    toplam += x;
  }
  return toplam / static_cast<double>(v.size());
}

void olcekle(std::vector<double>& v, double k) {
  for (double& x : v) {  // & olmasa her x bir kopya olurdu ve v değişmezdi
    x *= k;
  }
}

int* en_buyuk(std::vector<int>& v) {
  if (v.empty()) {
    return nullptr;
  }
  std::size_t en_i = 0;
  for (std::size_t i = 1; i < v.size(); ++i) {
    if (v[i] > v[en_i]) {
      en_i = i;
    }
  }
  return &v[en_i];
}

void kopya_mi(std::vector<int> v) {
  for (int& x : v) {
    x = -1;
  }
  v.push_back(42);
}
