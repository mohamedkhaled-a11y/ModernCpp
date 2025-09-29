#pragma once

#include<iostream>
#include<string>
#include "Date.h"


class Employee
{
private:
	int EMPNUM;
	std::string EmpName;
	float EmpSalary{ 0 };
	Date HiringDate;

	enum etype {laborer,secretary,manager};

public:
	Employee() = default;
	Employee(std::string Name,int Num,Date Hdate);
	void SetSalary(float sal);

	float GetSalary();
	int getNumber();
	void displayData();
	void input();

	friend std::istream& operator>>(std::istream &inp, Employee& em);





};

