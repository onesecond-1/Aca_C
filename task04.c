#include<stdio.h>

void main() {
	// <for문 실습2>
	// 1~10까지의 합계를 for문으로 계산 후 출력
	int sum = 0;
	for (int i = 1; i < 11; i++) {
		sum += i;
	}
	printf("%d", sum);

}