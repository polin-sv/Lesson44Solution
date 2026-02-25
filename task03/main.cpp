#include "util.h"

int main() {

	int array[DEFAULT_SIZE];
	int size;

	do {
		system("cls");
		cout << "input size of array:";
		cin >> size;
	} while (size <= 0);

	init_random(array, size, 0, 10);

	print("count array:\n");
	print(convert(array, size));

	print("\n\ncount of non zero elements is ");
	print(to_string(count_non_zero_elements(array, size)) + "\n");

	return 0;
}