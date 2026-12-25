#include <stdio.h>
int tiemkiem(int arr[], int n, int x) {
    for (int i=0;i<n;i++) {
        if (x==arr[i]) return i;
    }
    return -1;
}
void nhapmang(int arr[],int n){
    for (int i=0;i<n;i++)
     scanf("%d",&arr[i]);
}
int main () {
    int arr[100],n,x;
    scanf("%d",&n);
    nhapmang(arr,n);
    scanf("%d",&x);
    printf("%d",tiemkiem(arr,n,x));
    return 0;
}