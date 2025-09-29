// OOPBook.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Employee.h"
std::istream& operator>>(std::istream& inp, Employee& em)
{
	inp >> em.EmpName >> em.EMPNUM >> em.EmpSalary;
	return inp;
}
int main()
{

	Employee E1;
	Employee E2;
	E1.input();
	E2.input();

	Employee *arr = new Employee[2];
	arr[0] = E1;
	arr[1] = E2;

	


	for(int i=0;i<2;i++)
	{

		arr[i].displayData();

	}

}
