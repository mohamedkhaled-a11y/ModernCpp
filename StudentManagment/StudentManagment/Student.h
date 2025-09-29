#pragma once

#include<iostream>
#include<string>
#include<string_view>
using namespace std;

class Student
{
private:
string Name;
int age;
string address;
int grade;
public: 
	Student()=default;
	Student(string name_, int age_, string address_, int grade_);
	void SetName(string_view name);
	const string& getName()const ; 
	void setAge(int age); 
	int getAge(); 
	void setAddress(string_view add);
	string getAddress(); 
	void setGrade(int grade); 
	int getGrade(); 
	void printStatus();
	void printGPA();
};

