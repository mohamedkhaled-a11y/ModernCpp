#pragma once
class Date
{
private:
	int month, day, year;


public:
	Date() = default;
	Date(int m, int d, int y);
	void setDate();
	void showDate();
	void input();

};

