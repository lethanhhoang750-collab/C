#include <stdio.h>
#include <string.h>
int main () {
    char str[100];
    char hh[]="aeiuoAEIUO";
    int dem=0;
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")]='\0';
    for (int i=0;str[i]!='\0';i++){
         if (strchr(hh,str[i])) dem++;
    }
    printf("%d",dem);
}
