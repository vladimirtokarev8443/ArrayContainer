#include "IntegerArray.h"

IntegerArray::IntegerArray() = default;

IntegerArray::IntegerArray(int length): _length(length)
{
	length >= 0 ? _data = new int[static_cast<size_t>(length)] : throw bad_length("Не может быт отрицательным");
}

IntegerArray::IntegerArray(const IntegerArray& arr) : IntegerArray(arr.getLength())
{
	copy_n(arr._data, _length, _data);
}

IntegerArray::~IntegerArray()
{
	delete[] _data;
}

IntegerArray& IntegerArray::operator=(const IntegerArray& arr)
{
	if (&arr == this) return *this;

	clear();
	_length = arr.getLength();
	_data = new int[static_cast<size_t>(_length)];
	copy_n(arr._data, _length, _data);
	
	return *this;
}

int& IntegerArray::operator[](int index)
{
	if (index < 0 || index >= _length) throw bad_range("За пределами массива");
	
	return _data[index];
}

int IntegerArray::getLength() const
{
	return _length;
}

void IntegerArray::clear()
{
	delete[] _data;
	_data = nullptr;
	_length = 0;
}

void IntegerArray::resize(int length)
{
	if (length == _length) return;
	if (length <= 0) return clear();
	
	int* data = new int[static_cast<size_t>(length)];

	if (_length > 0) {
		int elementToCopy{ length > _length ? _length : length };
		copy_n(_data, elementToCopy, data);
	}

	delete[] _data;

	_data = data;
	_length = length;
}

void IntegerArray::insert(int value, int index)
{
	if (index < 0 || index >= _length) throw bad_range("За пределами массива");

	int* data = new int[static_cast<size_t>(_length + 1)];

	copy_n(_data, index, data);

	data[index] = value;

	copy_n(_data + index, _length - index, data + index + 1);

	delete[] _data;
	_data = data;
	++_length;
}

void IntegerArray::remove(int index)
{
	if (index < 0 || index >= _length) throw bad_range("За пределами массива");

	if (_length == 1) {
		clear();
		return;
	}

	int* data = new int[static_cast<size_t>(_length - 1)];

	copy_n(_data, index, data);

	copy_n(_data + index + 1, _length - index - 1, data + index);

	delete[] _data;
	_data = data;
	--_length;
}

bad_length::bad_length(const char* message): exception(message)
{
}

bad_range::bad_range(const char* message): exception(message)
{
}
