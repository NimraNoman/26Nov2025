#include <iostream>
using namespace std;
void reverseArray(int* arr, int size) {
	int temp;
	for (int i = 0; i < (size / 2); i++) {
		temp = *(arr + i);
		*(arr + i) = *(arr + (size - 1 - i));
		*(arr + (size - 1 - i)) = temp;
	}
	cout << "array in reverse : " << endl;
	for (int i = 0; i < size; i++) {
		cout << *(arr + i) << " ";
	}
}
int main() {
	int arr[4] = { 5,10,15,20 };
	int size = 4;
	cout << "array : " << endl;
	for (int i = 0; i < size; i++) {
		cout << *(arr + i) << " ";
	}
	cout << endl;
	reverseArray(arr, size);
}