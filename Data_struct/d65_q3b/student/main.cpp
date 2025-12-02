#include "queue.h"
#include "student.h"
#include <iostream>
using namespace std;

int main() {
  cout << -1%4;
  return 0;  
  CP::queue<int> q;
  int n;
  std::cin >> n;
  for (int i = 0; i < n; ++i) {
    int element;
    std::cin >> element;
    q.push(element);
  }
  q.reverse();
  while (!q.empty()) {
    std::cout << q.front() << " ";
    q.pop();
  }
  std::cout << std::endl;
}