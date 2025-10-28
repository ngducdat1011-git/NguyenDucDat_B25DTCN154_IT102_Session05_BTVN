#include <stdio.h>

int main(){
	
	float a, b, x;
	char sign;
	
	printf("Nhap 2 so thuc: ");
	scanf("%f %f", &a, &b);
	printf("Nhap toan tu (+, -, *, /): ");
	scanf(" %c", &sign);
	
	switch(sign){
		case '+':
		    x = a + b;
		    break;
		case '-':
		    x = a - b;
		    break;
		case '*':
		    x = a * b;
		    break;
		case '/':
		    if(b == 0){
		   	    printf("Loi: Khong the chia cho 0\n");
		   	    return 0;
		   }
		   x = a / b;
		   break;
		default:
			printf("Loi: Toan tu khong hop le");
			return 0;
	}
	
	printf("%.2f",x);
	
	return 0;
}
