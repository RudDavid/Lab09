/****************************
 * Автор:       Руднев Д.А. *
 * Дата:        20.11.2025  *
 * Название:    Вариант 11  *
 * **************************/

#include <iostream>
#include <string>

using namespace std;

int main() {
  int year;
  int month;
  int dayOfTheMonth;
  int dayOfTheWeek;
  int daysInMonth;
  int fakeFirstYear;
  int borderForTwoNumericalDays;

  borderForTwoNumericalDays = 10;

  cout << "Enter year no earlier than 2000: ";
  cin >> year;

  while (year < 2000) {
    cout << "PLEASE!!! Enter year no earlier than 2000: ";
    cin >> year;
  }

  dayOfTheWeek = 5;

  // Считаем смещение от 2000 года
  for (int fakeFirstYear = 2000; fakeFirstYear < year; ++fakeFirstYear) {
    if (fakeFirstYear % 4 == 0 && (fakeFirstYear % 100 != 0 && fakeFirstYear % 400 == 0)) {
      dayOfTheWeek += 2;
    }
    else {
      ++dayOfTheWeek;
    }
  }
  dayOfTheWeek = dayOfTheWeek % 7;

  for (month = 1; month <= 12; ++month) {
    if (month == 2) {
      if (year % 4 == 0 && (year % 100 != 0 && year % 400 == 0)) {
        daysInMonth = 29;
      }
      else {
        daysInMonth = 28;
      }
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
      daysInMonth = 30;
    }
    else {
      daysInMonth = 31;
    }

    string monthName;
    if (month == 1) monthName = "-----------january----------";
    else if (month == 2) monthName = "----------february----------";
    else if (month == 3) monthName = "-----------march------------";
    else if (month == 4) monthName = "-----------april------------";
    else if (month == 5) monthName = "------------may-------------";
    else if (month == 6) monthName = "-----------june-------------";
    else if (month == 7) monthName = "-----------july-------------";
    else if (month == 8) monthName = "----------august------------";
    else if (month == 9) monthName = "---------september----------";
    else if (month == 10) monthName = "---------october-----------";
    else if (month == 11) monthName = "--------november-----------";
    else monthName = "----------december----------";

    cout << "\n" << monthName << "\n";
    cout << "Mo  Tu  We  Th  Fr  Sa  Su\n";

    for (int indexI = 0; indexI < dayOfTheWeek; ++indexI) {
      cout << "    ";
    }

    for (dayOfTheMonth = 1; dayOfTheMonth <= daysInMonth; ++dayOfTheMonth) {
      if (dayOfTheMonth < borderForTwoNumericalDays) cout << " ";
      cout << dayOfTheMonth << "  ";
      ++dayOfTheWeek;

      if (dayOfTheWeek == 7) {
        cout << "\n";
        dayOfTheWeek = 0;
      }
    }

    if (dayOfTheWeek != 0) cout << "\n";
  }

  return 0;
}