#pragma once

#include<iostream>
using namespace std;
class Book
{
private:
	int id_;
	string title_, author_;
	int totalCopies{0}, Available{0};

public:
	Book(int id, string t, string a, int total);
	int id() const;
	const string& title() const;
	const string& author() const;
	int available() const;
	void incCopies(int by = 1);
	bool decIfAvailable();



};

