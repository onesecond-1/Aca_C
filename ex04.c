#include<stdio.h>

// 별명을 사용한 구조체 정의(가장 많이 사용하는 방법)
typedef struct Person {
	char name[30];
	int age;
}Per;

// 별명만 사용한 구조체 정의
typedef struct {
	char title[30];
	int price;
}Book;

void main() {
	// 별칭이 있는 구조체 변수 선언 및 초기화
	Per p1 = { "짱구", 20 };
	Per p2 = { "철수", 21 };
	
	// 별명만 있는 구조체 변수 선언 및 초기화
	Book b1 = { "c언어 기초", 15000 };




}