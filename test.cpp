// #include <iostream>
// #include <fstream>
//
// using namespace std;
//
// int main() {
//   int a;
//
//   fstream f1;
//   ofstream f2;
//
//   f1.open("a.txt", ios::in);
//
//   if (!f1.is_open()) {
//     cout << "error";
//     return 1;
//   }
//
//   f2.open("b.txt", ios::out);
//
//   while (f1 >> a) {
//     f2 << a << endl;
//   }
//
//   f1.close();
//   f2.close();
//
//   return 1;
// }