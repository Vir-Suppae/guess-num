#include <iostream>
#include <random>

int main() {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dist(1,100);
  int64_t input;
  int tries = 0;
  int max_tries = 10;
  int num = dist(gen);
  std::cout << "I picked a number from 1 to 100, now guess it!" << std::endl;
  while (input != num && tries <= max_tries)
  {
    std::cout << "guess: ";
    std::cin >> input;
    if (input < num)
    {
      std::cout << "too low!" << std::endl;
    } else if (input > num)
    {
      std::cout << "too high!" << std::endl;
    }
    ++tries;
  }
  if (tries <= max_tries)
  {
    std::cout << "you win!";
  } else
  {
    std::cout << "you lose. the number was: " << num;
  }
  
  
  
  return 0;
}