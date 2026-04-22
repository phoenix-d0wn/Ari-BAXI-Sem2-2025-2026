// QueueMain.cpp

#include "Queue.h"

#include <iostream>

int main() {
  Queue<char> queue;

  std::cout << "\nPush: A";
  queue.push('A');
  std::cout << "\nPeek: " << queue.peek();

  std::cout << "\nPush: B ";
  queue.push('B');
  std::cout << "\nPeek: " << queue.peek();

  std::cout << "\nPop: " << queue.pop();
  std::cout << "\nPeek: " << queue.peek();

  std::cout << "\nIs Empty?: " << queue.isEmpty();
  std::cout << "\nPop: " << queue.pop();
  std::cout << "\nIs Empty?: " << queue.isEmpty();

  return 0;
}
