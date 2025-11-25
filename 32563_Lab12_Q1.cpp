#include <iostream>
using namespace std;
void MaxElement() {
    int N, max;
    cout << "enter array size : ";
    cin >> N;
    int* arr = new int[N];
    for (int i = 0; i < N; i++) {
        cout << "enter array element : ";
        cin >> arr[i];
    }
    max = *arr;
    for (int i = 0; i < N; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
       }
    }
    cout << "your array is : " << endl;
    for (int i = 0; i < N; i++) {
        cout << arr[i] << " ";
    }
    cout << "max value is : " << max;
}
int main() {
    MaxElement();
}