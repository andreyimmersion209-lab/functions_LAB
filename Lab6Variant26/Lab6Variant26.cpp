/**********************
* Автор:   Хан Кирилл *
* Задание: Функции    *
* Вариант: 26         *
**********************/

#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

double sumValues(const double values[], int count) {
  double sum = 0.0;

  for (int elementIndex = 0; elementIndex < count; ++elementIndex) {
    sum += values[elementIndex];
  }
  return sum;
}

int main() {
  const int maxCount = 100, precision = 15;
  const double maxValue = 1000.0;
  const double maxDouble = numeric_limits<double>::max();
  int count;
  double numerators[maxCount], denominators[maxCount], quotients[maxCount];
  double numeratorSum, denominatorSum, quotientSum;

  if (!(cin >> count) || cin.peek() > ' ' || count < 1 || count > maxCount) {
    cout << "INVALID\n";
    return 1;
  }
  for (int valueIndex = 0; valueIndex < count; ++valueIndex) {
    if (!(cin >> numerators[valueIndex]) || cin.peek() > ' ' ||
        abs(numerators[valueIndex]) > maxValue) {
      cout << "INVALID\n";
      return 1;
    }
  }
  for (int valueIndex = 0; valueIndex < count; ++valueIndex) {
    if (!(cin >> denominators[valueIndex]) || cin.peek() > ' ' ||
        abs(denominators[valueIndex]) > maxValue || denominators[valueIndex] == 0.0) {
      cout << "INVALID\n";
      return 1;
    }
  }

  for (int valueIndex = 0; valueIndex < count; ++valueIndex) {
    quotients[valueIndex] = numerators[valueIndex] / denominators[valueIndex];
  }
  numeratorSum = sumValues(numerators, count);
  denominatorSum = sumValues(denominators, count);
  quotientSum = sumValues(quotients, count);
  if (!(abs(quotientSum) <= maxDouble)) {
    cout << "INVALID\n";
    return 1;
  }

  cout << setprecision(precision) << "F:";
  for (int valueIndex = 0; valueIndex < count; ++valueIndex) {
    cout << " " << quotients[valueIndex];
  }
  cout << "\nSum G: " << numeratorSum
       << "\nSum H: " << denominatorSum
       << "\nSum F: " << quotientSum << "\n";

  return 0;
}
