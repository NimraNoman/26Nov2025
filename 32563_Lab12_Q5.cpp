#include <iostream>
using namespace std;
int* mergeArrays(int* a, int sizeA, int* b, int sizeB) {
	int fullsize = sizeA + sizeB;
	int* merged = new int[fullsize];
	for (int i = 0; i < sizeA; i++) {
		merged[i] = *(a + i);
	}
	for (int i = 0; i < sizeB; i++) {
		merged[sizeA + i] = *(b + i);
	}
	return merged;
}
int main() {
	int a[3] = { 1,2,3 };
	int b[2] = { 4,5 };
	int sizeA = 3;
	int sizeB = 2;
	cout << "array A : " << endl;
	for (int i = 0; i < sizeA; i++) {
		cout << *(a + i) << " ";
	}
	cout << endl;
	cout << "array B : " << endl;
	for (int i = 0; i < sizeB; i++) {
		cout << *(b + i) << " ";
	}
	cout << endl;
	int* merged = mergeArrays(a, sizeA, b, sizeB);
	cout << "merged array : " << endl;
	for (int i = 0; i < sizeA + sizeB; i++) {
		cout << *(merged + i) << " ";
	}
}