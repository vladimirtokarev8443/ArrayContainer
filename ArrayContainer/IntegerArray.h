#pragma once
#include <iostream>
using namespace std;

class IntegerArray
{
private:
	int _length = 0;
	int* _data = nullptr;

public:
	IntegerArray();
	IntegerArray(int length);
	IntegerArray(const IntegerArray& arr);
	~IntegerArray();

	IntegerArray& operator=(const IntegerArray& arr);

	int& operator[](int index);

	int getLength() const;

	void clear();

	void resize(int length);

	void insert(int value, int index);

	void remove(int index);
};



class bad_length : public exception
{
public:
	bad_length(const char* message);
};

class bad_range : public exception
{
public:
	bad_range(const char* message);
};


