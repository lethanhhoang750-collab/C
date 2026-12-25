#include <stdio.h>
#include <string.h>
int main () {
    int b=5;
    char chuoi[50]="";
    for (int i=1; i<=10; i++) {
        if (i<b) strcat (chuoi, "0");
        else if (i>b) strcat (chuoi, "1");
        else strcat (chuoi, "2");
}
    while (b>0) {
        strcat (chuoi, "9");
        b--;
    }
    printf("%s\n", chuoi);
   
return 0;
}