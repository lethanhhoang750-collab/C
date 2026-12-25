#include <stdio.h>
#include <stdbool.h>
int main () {
    int n, sum=0;
    scanf("%d", &n);
    for (int i=2; i<=n;i++) {
        bool ok=true;
        for (int j=2; j*j<=i;j++)
            if (i%j==0) {
                ok=false;
                break;
                       }         
        if (ok) {
            sum++;
            printf("%d ", i);
        }
    }
    printf("\n%d", sum);
    return 0;
}