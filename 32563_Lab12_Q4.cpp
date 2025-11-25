#include <iostream>
using namespace std;
int countEven(int* arr, int size) {
	int evens = 0;
	for (int i = 0; i < size; i++) {
		if (*(arr + i) % 2 == 0) {
			evens++;
		}
	}
	return evens;
}
int main() {
	int arr[5] = { 2,7,8,11,14 };
	int size = 5;
	cout << "your array : " << endl;
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	cout << "even numbers in array : " << countEven(arr, size);
}