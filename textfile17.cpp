#include <iostream>
#include <fstream>
#include "windows.h"

using namespace std;

int main() {
  SetConsoleOutputCP(CP_UTF8);

  fstream file;
  file.open("b.txt", ios::in);

  int n, prev, current;
  bool is_good = true;
  file >> n;

  if (n > 0) {
    file >> prev;

    for (int i = 1; i < n; i++) {
      file >> current;
      is_good = is_good && (prev * current < 0);
      prev = current;
    }
  }

  cout << "Последовательность " << (is_good ? "знакочередующаяся" : "не знакочередующаяся");
  file.close();
  return 0;
}