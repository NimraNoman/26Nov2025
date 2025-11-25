#include <iostream>
using namespace std;
void FloatPointer(float value) {
	float* ptr = new float;
	*ptr = value;
	cout << "the adress where your value is stored is : " << ptr << endl;
	cout << "your value now is : " << *ptr + 10;
}
int main() {
	float value;
	cout << "enter value : ";
	cin >> value;
	FloatPointer(value);
}