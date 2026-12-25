#include <stdio.h>
int main () {
    int arr[100], n,b,f=0;
    scanf("%d", &n);
    scanf("%d", &b);
    for (int i=0;i<=n-1;i++) 
        scanf("%d", &arr[i]);
    for (int i=0;i<=n-1;i++){
        for (int j=0;j<=n-1;j++) {
            if (arr[i]<arr[j]) {
               int tam=arr[i];
                arr[i]=arr[j];
                arr[j]=tam;
            }
        }
    }
     for (int i=0;i<=n-1;i++) {
        printf("%d", arr[i]);
     }
     for (int i=0;i<=n-1;i++){
         if (arr[i]==b) {
            printf("\ntim thay %d tai vi tri %d", b,i);
            f=1;
            break;
         }
     }
    if (f==0) printf("\nKhong tim thay");
    return 0;
}