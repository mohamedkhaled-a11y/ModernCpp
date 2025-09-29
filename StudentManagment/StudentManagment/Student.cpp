#include "Student.h"

Student::Student(string name_, int age_, string address_, int grade_) :Name(name_), age(age_), address(address_), grade(grade_) {}
void Student::SetName(string name) 
{ Name = name; 
} 
string Student::getName() { 
	return Name; } 
void Student::setAge(int age_) { 
	age = age_; } 
int Student::getAge() {
	return age; } 
void Student::setAddress(string add) { 
	address = add; }
string Student::getAddress() {
	return address; } 
void Student::setGrade(int grade_) { 
	grade = grade_; } int Student::getGrade() {
		return grade; } 
	void Student::printStatus() {
			cout << "Name : " << Name << "\n"; cout << "age : " << age << "\n"; cout << "Address : " << address << "\n"; cout << "GRADE : " << grade << "\n"; }