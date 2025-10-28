// #include <iostream>
// #include <fstream>
// #include "windows.h"
//
// int main() {
//   using namespace std;
//
//   SetConsoleOutputCP(CP_UTF8);
//
//   int a, b;
//   fstream f1;
//   f1.open("b.txt", ios::out);
//
//   cout << "a, b: ";
//   cin >> a >> b;
//
//   for (; a <= b; a++) {
//     int a_copy = a;
//     int last_num = a_copy % 10;
//     int first_num = 0;
//
//     while (a_copy != 0) {
//       first_num = a_copy;
//       a_copy /= 10;
//     }
//
//     if (last_num == first_num) {
//       f1 << a << endl;
//     }
//   }
//
//   f1.close();
//
//   cout << "Подсчет успешно выполнен";
//
//   return 1;
// }