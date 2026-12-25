#include <stdio.h>
#include <string.h>
int main () {
    char str[100];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")]='\0';
    int len=strlen(str);
    for (int i=0;i<len/2;i++) {
        char temp=str[i];
        str[i]=str[len-1-i];
        str[len-1-i]=temp;
    }
    for (int i=0;str[i]!=0;i++) printf("%c", str[i]);
}