#include <stdio.h>
#include <stdbool.h>
int main () {
    int n;
    scanf("%d", &n);
    bool ok[n+1];
    for (int i=2;i<=n;i++) ok[i]=true;

    for (int i=2; i*i<=n;i++) {
        if (ok[i]) 
          for (int j=i*i;j<=n;j+=i) ok[j]=false;
        
    }
    return 0;
}