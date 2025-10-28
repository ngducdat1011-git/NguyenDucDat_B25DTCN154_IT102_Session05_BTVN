#include<stdio.h>

int main(){
    float income, tax_rate, must_paid_tax; 
    
	//Nhap muc thu nhap ca nhan trong 1 thang (trieu dong)
    printf("Nhap muc thu nhap ca nhan trong 1 thang(trieu dong): ");
    scanf("%f",&income);

    if(income <= 5){
       tax_rate = 5;
    } else if(income < 10){
        tax_rate = 10;
    } else{
        tax_rate = 15;
    }
    
    must_paid_tax = income * (tax_rate / 100);

    printf("Thu nhap: %.2f trieu dong\n", income);
    printf("Thue suat: %.f%%\n", tax_rate);
    printf("Thue phai dong: %.2f trieu dong\n", must_paid_tax);

    return 0;
}
