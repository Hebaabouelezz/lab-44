#include<iostream>
using namespace std;
int main() {
	int arr[10], i = 0, j = 0;
	for (i = 0; i < 10; i++) {
		cout << "enter the arr[" << i << "]" << endl;
		cin >> arr[i];
	}
	for (i = 0; i < 10; i++) {
		for (j = i + 1; j <= 9; j++) {
			if (arr[i] > arr[j]) {
				arr[i] = arr[i] + arr[j];
				arr[j] = arr[i] - arr[j];
				arr[i] = arr[i] - arr[j];
			}
		}
	}
	for (i = 0; i < 10; i++) {
		cout << arr[i] ;
	}
}
		