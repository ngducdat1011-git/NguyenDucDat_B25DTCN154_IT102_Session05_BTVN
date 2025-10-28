#include<stdio.h>

int main(){
    int a, b;
    //Yeu cau nguoi dung nhap vao hai so nguyen a va b
    printf("Moi ban nhap so nguyen a: ");
    scanf("%d",&a);
    printf("Moi ban nhap so nguyen b: ");
    scanf("%d",&b);
    //
    if(a==b){
        printf("Hai so bang nhau");
    }else if(a > b){
        printf("So nguyen a lon hon so nguyen b");
    }else{
        printf("So nguyen a be hon so nguyen b");
    }

    return 0;
}