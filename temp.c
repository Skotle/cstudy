#include <stdio.h>

void op3() { //op3.c
	int a = 10, b = 20;
	int max;
	max = (a > b) ? a : b;
	printf("\n%d\n",max);
}

void type() { //type.c
	int a = 7, b = 2;
	int c;
	double d, e;
	c = a / b;
	d = a / b;
	e = (double)a / b;
	printf("\nc=%d\n", c);
	printf("d=%.1f\n", d);
	printf("e=%.1f\n", e);
} //결과는 3(정수),3(실수),3.5

void bitop() { //bitop.c
	int a = 8;
	printf("\n%d %d %d\n", a << 1, a >> 1, a & 3);
} //결과는 16 4 0

void control() { //control.c
	int cnt = 0;
	for (int i = 1;;i++) { //정지조건없음
		if (i > 10) {
			break;
		}
		if (i % 3 == 0){ //3 6 9에서 참
			cnt++; //3번 실행됨
		}
	}
	printf("\n3의 배수 개수: %d\n", cnt); 

}

void switch_case() { //switch-case.c
	int a = 4;
	switch (a) {
		case 5:
			printf("A");
			break;
		case 3:
			printf("B");
			break;
		case 1:
			printf("C");
			break;
		default:
			printf("\nD\n");
		} //디폴트 해당. D 출력됨
}

void arrayex() { //arrayex.c
	int su[3][2] = { 33,22,44,66,77,100 };
	int sum = 0;
	for (int i = 0;i < 3;i++) {
		for (int j = 0;j < 2;j++) {
			sum += su[i][j];
		} //su의 모든 멤버가 더해짐. sum(su)
	}
	printf("\n합 : %d\n", sum);
}

int digit(int n) {
	if (n < 10) return n;
	return (n % 10) + digit(n / 10); //235 입력됨/ 235%10는 5, 235/10은 23, 28 반환
}

void function() { //function.c
	printf("\n%d\n", digit(235));
}

void forex() { //forex.c
	int a[5] = { 9,1,7,3,5 };
	int i, j, min, t;
	for (i = 0;i < 4;i++){
		min = i;
		for (j=i+1;j<5;j++){
			if (a[j] < a[min]) { //선택 정렬 시킴
				min = j;
			}
		}
		t = a[i];
		a[i] = a[min];
		a[min] = t;
	}
	printf("\n");
	for (i = 0;i < 5;i++){
		printf("%2d ", a[i]); //1 3 5 7 9
	}
	printf("\n");
}


int main() {
	op3();
	type();
	bitop();
	control();
	switch_case();
	arrayex();
	function();
	forex();
	return 0;
}