#include <iostream>
#include<memory>
#include "Student.h"


int main() {


	{
	auto S1 = make_unique<Student>("Mohamed",20,"Absia",90); 
	S1->printStatus();

	
	}

 	cout << "END"; 

  }