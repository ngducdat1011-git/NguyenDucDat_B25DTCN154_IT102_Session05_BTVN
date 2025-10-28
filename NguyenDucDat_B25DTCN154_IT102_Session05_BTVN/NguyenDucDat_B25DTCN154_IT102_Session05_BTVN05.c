#include <stdio.h>

int  main(){
	
	const float ticket = 20.000;
	int age;
	float price;
	 
	printf("Nhap tuoi: ");
	scanf("%d", &age); 
	
	if(age < 0 || age > 100){
		printf("Tuoi khong hop le");
		return 0;
	} else if(age <= 6){
		price = 0;
	} else if(age < 18){
		price = ticket * 0.5;
	} else if(age < 60){
		price = ticket;
	} else {
		price = ticket * 0.7;
	}
	
	printf("So tien ve :%.3f VND",price);
	
	return 0; 
}

