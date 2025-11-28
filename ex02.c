#include<stdio.h>

// 1) Call-By-Value (값에 의한 전달)
void printNum(int num) {
	num++;
	printf("num = %d\n", num);
}

// 2) Call-By-Reference(참조에 의한 전달)
void printNum2(int* numPtr) {
	// 매개변수로 주소를 전달받는 포인터 작성
	// *: 포인터를 선언할 때는 참조 연산자
	*numPtr += 1; // *: 포인터를 사용할 때는 역참조 연산자
	printf("num = %d\n", *numPtr);
}

void main() {
	int num = 10;
	printNum(num);
	// 매개변수로 넘겨주는 값을 실제 변수가 가진 값이 아니라, "복사한 값"을 전달한다.
	printf("함수 호출 후 num에 저장된 값 : %d\n", num);

	int* numPtr = &num; // num의 주소값을 저장하는 포인터
	printNum2(numPtr);
	// 매개변수에 주소값을 전달했기 때문에 실제 값이 변경됨
	printf("함수 호출 후 num에 저장된 값 : %d\n", num);




}