#include "Date.h"
#include<iostream>


Date::Date(int m, int d, int y):month(m),day(d),year(y)
{
}
void Date::setDate()
{
	std::cin >> month>>day>>year;
}
void Date::showDate()
{
	std::cout << month << "/" << day << "/" << year;
}


void Date:: input()
{
    std::cout << "Enter day: ";
    std::cin >> day;
    std::cout << "Enter month: ";
    std::cin >> month;
    std::cout << "Enter year: ";
    std::cin >> year;
}