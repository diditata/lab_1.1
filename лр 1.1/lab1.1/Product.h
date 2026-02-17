#pragma once

class Product {
	int first;
	double second;

public:
	int GetFirst() const { return first; }
	double GetSecond() const { return second; }
	bool SetFirst(int value);
	bool SetSecond(double value);

	bool Init(int first, double second);
	void Read();
	void Display() const;

	double power() const;
};