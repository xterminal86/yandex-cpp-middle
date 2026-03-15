#include <cstdio>

template<typename T>
struct NumberTraits {
  static const char* type() { return "Generic type"; }
};

template<>
struct NumberTraits<int> {
  static const char* type() { return "Integer type"; }
};

template<>
struct NumberTraits<double> {
  static const char* type() { return "Double type"; }
};

void foo() {
  const auto value = 3.14f;
  printf("%s\n", NumberTraits<decltype(value)>::type());
}

int main(int argc, char* argv[])
{
  foo(); // 'Generic type'
  return 0;
}
