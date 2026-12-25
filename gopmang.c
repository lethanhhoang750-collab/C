#include <stdio.h>
void nhapmang(int arr[],int n){
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
}
int main () {
    int n,m,arr1[100],arr2[100],arr3[100];
    scanf("%d",&n);
    scanf("%d",&m);
    printf("một: \n");
    nhapmang(arr1,n);
    printf("hai: \n");
    nhapmang(arr2,m);
    for (int i=0;i<n;i++) {
        arr3[i]=arr1[i];
    }
    for (int i=0;i<m;i++) {
        arr3[i+n]=arr2[i];
    }
    printf("xuất: ");
    for (int i=0;i<n+m;i++){
        printf("%d ",arr3[i]);
    }
}