#include <stdio.h>
#include <stdbool.h>
int main () {
    int n,c=0;
    scanf("%d", &n);
    while (n>0) {
        c=c*10+n%10;
        n/=10;
    }
    printf("%d", c);
    bool ok=true;
    for (int i=2;i*i<=c;i++) {
         if (c%i==0) {
            ok=false;
            break;
         }
    }
    
    if (ok) printf("Số đảo ngược là số nguyên tố");
    else printf("Số đảo ngược không phải số nguyên tố");
    return 0;
}