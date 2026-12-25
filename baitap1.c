#include <stdio.h>
int main () {
    int n;
    int sumc=0, suml=0;
    scanf("%d", &n);
    for (int i=1; i<=n;i++) {
        if (i%2==0) sumc++;
        else suml++;
    }
    printf("%d %d", sumc, suml);
    return 0;
}