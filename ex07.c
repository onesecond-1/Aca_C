#include<stdio.h>
#include<stdlib.h>

void main() {
	// 배열의 동적할당
	// 1) malloc() 사용
	// int* arr = (int*)malloc(sizeof(int) * 5);
	// >> int타입의 자료형 저장공간 5개
	
	// 2) calloc() 사용
	//	: calloc(저장공간의 개수, 크기)
	int *arr = (int*)calloc(5, sizeof(int));

	// 배열에 값을 저장
	//arr[0] = 10;
	//arr[1] = 20;
	//arr[2] = 30;
	//arr[3] = 40;
	//arr[4] = 50;

	// 배열에 저장된 값 출력
	for (int i = 0; i < 5; i++) {
		printf("%d\n", arr[i]);
		// malloc()로 동적할당을 하면 초기값은 쓰레기 값이 들어감.
		// calloc()로 동적할당을 하면 초기값은 정수 0이 저장됨.
	}

	// 메모리 해제
	free(arr);

}