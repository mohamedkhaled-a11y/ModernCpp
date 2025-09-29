#include "Employee.h"



Employee::Employee(std::string Name,int Num,Date Hdate) :EmpName(Name),EMPNUM(Num),HiringDate(Hdate)
{
	
}


void Employee::SetSalary(float sal)
{
	EmpSalary = sal;
}

float Employee::GetSalary()
{
	return EmpSalary;
}
int Employee:: getNumber()
{
	return EMPNUM;
}
void Employee:: displayData()
{
	std::cout << "Employee Name " << EmpName<<"\n";
	std::cout << "Employee Number " << EMPNUM << " \n";
	std::cout << "Employee Salary " << EmpSalary << "\n";

	HiringDate.showDate();


}


void Employee::input() {

	std::cout << "Enter Employee Name: ";
	std::cin.ignore();
	getline(std::cin, EmpName);

	std::cout << "Enter Emp Number: ";
	std::cin >> EMPNUM;

	std::cout << "Enter Employee salary: ";
	std::cin >> EmpSalary;

	std::cout << "Enter first employment date:\n";

	HiringDate.input();


}