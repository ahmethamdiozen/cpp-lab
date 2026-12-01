#pragma once

#include <vector>

// a ile b'nin değerlerini yer değiştirir. Referansla alır, çünkü çağıranın değişkenlerini değiştirir.
void takas(int& a, int& b);

// v'nin aritmetik ortalaması. Boş vektörde 0.0 döner.
// const referans: büyük vektörü kopyalamaz ve içeriği değiştiremez.
double ortalama(const std::vector<double>& v);

// v'nin her elemanını k ile çarpar (yerinde değiştirir).
void olcekle(std::vector<double>& v, double k);

// En büyük elemanın adresini döner, v boşsa nullptr.
// Dönen pointer v'nin içine bakar: v büyür/yok olursa geçersiz olur.
int* en_buyuk(std::vector<int>& v);

// v'yi DEĞERLE alır (kopya). İçeride değiştirse de çağıranın vektörü değişmez.
void kopya_mi(std::vector<int> v);
