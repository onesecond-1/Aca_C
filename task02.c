#include<stdio.h>

void main() {
	// <배열 실습>
	// 1 ~ 10까지 정수가 저장된 배열 생성 후 배열에 저장된 값들의 합을 for문으로 계산 후 총합 출력

	int num[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int sum = 0;
	for (int i = 0; i < 10; i++) {
		sum += num[i];
	}
	printf("%d\n", sum);





}