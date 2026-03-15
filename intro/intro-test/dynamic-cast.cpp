struct Animal {
  virtual void eat() {} // (1)
};

struct Mammal : virtual Animal {};

struct WingedAnimal : virtual Animal {};

struct Bat : Mammal, WingedAnimal {};

struct Plant {};

int main() {
  Bat bat;

  auto& animal  = dynamic_cast<Animal&>(bat);    // (2)
  auto& new_bat = dynamic_cast<Bat&>(animal);    // (3)
  auto& mammal  = dynamic_cast<Mammal&>(animal); // (4)

  // throws exception, only source type is checked for polymorphism.
  auto& plant   = dynamic_cast<Plant&>(animal);  // (5)

  return 0;
}
