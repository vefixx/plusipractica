// #include <iostream>
// #include <fstream>
// #include "windows.h";
//
// int main() {
//   using namespace std;
//   SetConsoleOutputCP(CP_UTF8);
//
//   int start, end;
//   long long a = 0, b = 1, c;
//   fstream file;
//   file.open("b.txt", ios::out);
//
//   cout << "Введите от какого до какого номера перебирать числа: ";
//   cin >> start >> end;
//
//   if (end > 91) {
//     end = 91;
//     cout << "Начальный номер >= 91, поэтому перебор будет до 91 номера" << endl;
//   }
//
//   if (start > 91) {
//     start = 91;
//     cout << "Начальный номер >= 91, поэтому перебор будет от 91 номера" << endl;
//   }
//
//   for (int n = 2; n <= end; n++) {
//     c = a + b;
//     a = b;
//     b = c;
//
//     if (n >= start && n <= end) {
//       file << c << endl;
//     }
//   }
//
//   cout << "Числа записаны в файл";
//   file.close();
// }