#include<stdio.h>

int main(){
    char kyTu;
    //yeu cau nguoi dung nhap vao mot ky tu duy nhat
    printf("Moi ban nhap vao mot ki tu: ");
    scanf("%c",&kyTu);

    if(kyTu >= 'A' && kyTu <= 'Z'){
        kyTu += 32;
        printf("Chu thuong tuong ung: %c", kyTu);
    }else if(kyTu >= 'a' && kyTu <= 'z'){
        kyTu -= 32;
        printf("Chu hoa tuong ung: %c", kyTu);
    }else{
        printf("Khong phai chu cai");
    }

    return 0;
}