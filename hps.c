#include<stdio.h>
int main()
{ int a ;
    printf("nhap vao so a cua ban: ");
    scanf("%d",&a);
    int h,p,s;
    h=a/3600;
    p=(a-h*3600)/60;
    s=(a-h*3600-p*60);
    printf("gio: %d phut: %d giay: %d",h,p,s);
    }
