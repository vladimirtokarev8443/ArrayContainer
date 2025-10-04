#include "IntegerArray.h"


void fillArr(IntegerArray& arr) {
	for (int i = 0; i < arr.getLength(); i++)
	{
		arr[i] = rand()%10;
	}
}

void printArr( IntegerArray& arr) {
	for (int i = 0; i < arr.getLength(); i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

int main() {
	setlocale(LC_ALL, "ru");

	try
	{
		int size = 10;
		IntegerArray arr(size);

		fillArr(arr);
		printArr(arr);

		int resize = 5;
		arr.resize(resize);
		printArr(arr);

		arr.insert(99, 3);
		printArr(arr);

		arr.remove(4);
		printArr(arr);

	}
	catch(const exception& e)
	{
		cout << e.what();
	}
	
	
	
	return 0;
}