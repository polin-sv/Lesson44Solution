#include "logic.h"
#include "..\task02\util.h"


int main() {

	int array[DEFAULT_SIZE];
	int number;
	int size;

	do {
		system("cls");
		cout << "input size of array:";
		cin >> size;
	} while (size <= 0);

	cout << "input number: ";
	cin >> number;

	init_random(array, size, 0, 10);

	print("count array:\n");
	print(convert(array, size));

	print("\n\ncount of non zero elements is ");
	print(to_string(count_elements_great_number(array, size, number)) + "\n");

	return 0;
}