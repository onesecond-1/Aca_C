#include<stdio.h>

// <함수 실습>
// 1) 정수 1개를 전달받아, 전달받은 정수가 짝수라면
//    "짝수입니다."를 출력, 그게 아니라면 "홀수입니다." 출력하는
//    printEvenOdd() 함수 정의 호출
void printEvenOdd(int num1) {
	if (num1 % 2 == 0) {
		printf("%d는 짝수입니다.\n", num1);
	}
	else {
		printf("%d는 홀수입니다.\n", num1);
	}
}

// 2) 2개의 정수를 전달받아, 전달받은 첫번째 정수부터 두번째 정수까지의
//    합을 반환하는 getTotal() 함수 정의 및 호출
int getTotal(int num1, int num2) {
	int sum = 0;
	if(num1 > num2) {
		for(int i = num2; i < num1 + 1; i++) {
			sum += i;
		}
		return sum;
	}
	else {
		for(int i = num1; i < num2 + 1; i++) {
			sum += i;
		}
		return sum;
	}
}

// 3) 1개의 정수를 전달받아, 전달받은 정수의 절대값을 반환하는
//    getAbs() 함수 저의 및 호출
int getAbs(num) {
	return num > 0 ? num : -num;
}

void main() {
	// 1)
	printEvenOdd(4);

	// 2)
	printf("%d\n", getTotal(100, 1));

	// 3)
	printf("%d\n", getAbs(9));

}