#include "temeller.hpp"

#include <gtest/gtest.h>

#include <vector>

// ---------- takas ----------
TEST(Takas, FarkliDegerleriYerDegistirir) {
  int a = 3;
  int b = 7;
  takas(a, b);
  EXPECT_EQ(a, 7);
  EXPECT_EQ(b, 3);
}

TEST(Takas, EsitDegerlerdeAyniKalir) {
  int a = 5;
  int b = 5;
  takas(a, b);
  EXPECT_EQ(a, 5);
  EXPECT_EQ(b, 5);
}

TEST(Takas, NegatifDegerlerleCalisir) {
  int a = -2;
  int b = 9;
  takas(a, b);
  EXPECT_EQ(a, 9);
  EXPECT_EQ(b, -2);
}

// ---------- ortalama ----------
TEST(Ortalama, BosVektorSifirDoner) {
  const std::vector<double> v;
  EXPECT_DOUBLE_EQ(ortalama(v), 0.0);
}

TEST(Ortalama, NormalDurum) {
  const std::vector<double> v{1.0, 2.0, 3.0, 4.0};
  EXPECT_DOUBLE_EQ(ortalama(v), 2.5);
}

TEST(Ortalama, TekEleman) {
  const std::vector<double> v{-7.5};
  EXPECT_DOUBLE_EQ(ortalama(v), -7.5);
}

TEST(Ortalama, GirdiyiDegistirmez) {
  std::vector<double> v{1.0, 2.0};
  const std::vector<double> once = v;
  ortalama(v);
  EXPECT_EQ(v, once);
}

// ---------- olcekle ----------
TEST(Olcekle, HerElemaniCarpar) {
  std::vector<double> v{1.0, -2.0, 0.5};
  olcekle(v, 2.0);
  EXPECT_EQ(v, (std::vector<double>{2.0, -4.0, 1.0}));
}

TEST(Olcekle, SifirlaCarpinca) {
  std::vector<double> v{3.0, 4.0};
  olcekle(v, 0.0);
  EXPECT_EQ(v, (std::vector<double>{0.0, 0.0}));
}

TEST(Olcekle, BosVektordeCokmez) {
  std::vector<double> v;
  olcekle(v, 5.0);
  EXPECT_TRUE(v.empty());
}

// ---------- en_buyuk ----------
TEST(EnBuyuk, BosVektordeNullptr) {
  std::vector<int> v;
  EXPECT_EQ(en_buyuk(v), nullptr);
}

TEST(EnBuyuk, EnBuyukElemaniGosterir) {
  std::vector<int> v{4, 9, 2};
  int* p = en_buyuk(v);
  ASSERT_NE(p, nullptr);  // null ise *p çöker, o yüzden ASSERT
  EXPECT_EQ(*p, 9);
  EXPECT_EQ(p, &v[1]);  // değerin kopyası değil, vektörün içindeki elemanın adresi
}

TEST(EnBuyuk, PointerUzerindenVektorDegisir) {
  std::vector<int> v{1, 5, 3};
  int* p = en_buyuk(v);
  ASSERT_NE(p, nullptr);
  *p = 0;
  EXPECT_EQ(v, (std::vector<int>{1, 0, 3}));
}

TEST(EnBuyuk, TumuNegatif) {
  std::vector<int> v{-5, -1, -3};
  int* p = en_buyuk(v);
  ASSERT_NE(p, nullptr);
  EXPECT_EQ(*p, -1);
}

// ---------- kopya_mi ----------
TEST(KopyaMi, OrijinalDegismez) {
  std::vector<int> v{1, 2, 3};
  const std::vector<int> once = v;
  kopya_mi(v);
  EXPECT_EQ(v, once);
}

TEST(KopyaMi, BoyutDegismez) {
  std::vector<int> v{10, 20};
  kopya_mi(v);  // içeride push_back yapılıyor ama kopyaya
  EXPECT_EQ(v.size(), 2u);
}
