// #include <iomanip>
// #include <iostream>
// using namespace std;
//
// int main() {
//   int n;
//   cin >> n;
//
//   for (int i = 0; i < n; i++) {
//     for (int j = 0; j < n; j++) {
//       cout << setw(5);
//
//       int l = min(min(i, j), min(n - 1 - i, n - 1 - j));
//       int b = 4 * l * (n - l);
//
//       if (i == l)
//         cout << b + (j - l) + 1 << " ";
//       else if (j == n - l - 1)
//         cout << b + (n - 2 * l - 1) + (i - l) + 1 << " ";
//       else if (i == n - l - 1)
//         cout << b + 2 * (n - 2 * l - 1) + (n - l - 1 - j) + 1 << " ";
//       else
//         cout << b + 3 * (n - 2 * l - 1) + (n - l - 1 - i) + 1 << " ";
//     }
//     cout << endl;
//   }
//
//   return 0;
// }
