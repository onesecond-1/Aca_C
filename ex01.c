#include<stdio.h>

// 배열을 전달받는 함수

// 1) 정수들을 저장하는 배열을 전달받아, 배열의 요소를 출력하는 printArr() 함수 정의
void printArr(int arr[]) {
	// 배열명에는 첫번째 저장공간의 주소값이 저장되어 있음.
	// 배열의 주소값만으로는 배열의 크기를 알 수 없기 때문에 배열의 길이도 같이 전달한다.
	for (int i = 0; i < sizeof(arr) / sizeof(int); i++) {
		printf("arr[%d] = %d\n", i, arr[i]);
	}
}

void main() {

	// printArr()함수 호출
	int arr[5] = { 10, 20, 30, 40, 50 };
	int length = sizeof(arr) / sizeof(int);
	printArr(arr, length);


}