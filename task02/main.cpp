#include "util.h"

int main() {

	int array[DEFAULT_SIZE];
	int size;

	do {
		system("cls");
		cout << "input size of array:";
	} while (size <= 0);

	init_random(array, size, 0, 100);

	print("count array:\n");
	print(convert(array, size));

	return 0;
}