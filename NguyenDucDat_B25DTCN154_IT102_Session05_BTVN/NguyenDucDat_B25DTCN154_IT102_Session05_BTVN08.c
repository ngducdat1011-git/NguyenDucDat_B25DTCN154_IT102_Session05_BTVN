#include <stdio.h>
int main(){
	float m;
	int st1=6000;
	int st2=7000;
	int st3=8500;
	int st4=10000;
	int sum;
	printf("Nhap so khoi nuoc ban da su dung: ");
	scanf("%f",&m);
	if(m>0){
	if (m<=10){
		sum = m*st1;
		printf("So tien phai tra: %d",sum);
	}
	else if (m<=20){
		sum = 10*st1 + (m-10)*st2;
		printf("So tien phai tra: %d",sum);
	}
	else if (m<=30){
		sum = 10*st1 + 10*st2 + (m-20)*st3;
		printf("So tien phai tra: %d",sum);
	}
	else{
		sum = 10*st1 + 10*st2 + 10*st3 + (m-30)*st4;
		printf("So tien phai tra: %d",sum);
	}
    }
	else{
		printf("So met khoi nuoc khong xac dinh");
	}
}
