// #include <iostream>
// #include <fstream>
// #include "windows.h"
//
// int main() {
//   using namespace std;
//
//   SetConsoleOutputCP(CP_UTF8);
//
//   int a, i, cnt = 0;
//   fstream f1;
//   f1.open("b.txt", ios::in);
//
//   while (f1 >> a) {
//     int a_сopy = a;
//     i = 0;
//     while (a_сopy != 0) {
//       a_сopy /= 10;
//       i++;
//     }
//
//     if (i == 3 && a % 2 == 0) {
//       cnt++;
//     }
//   }
//
//   f1.close();
//
//   cout << "Количество трезначных четных чисел в файле: " << cnt;
//   return 1;
// }