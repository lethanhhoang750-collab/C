#include <stdio.h>
void sawp(int *a,int *b) {
    int temp=*a;
        *a=*b;
        *b=temp;
}
int main () {
    int n;
    int arr[100];
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for (int i=0;i<n;i++)
     for (int j=i+1;j<n;j++)
     if (arr[i]>arr[j])
     sawp(&arr[i],&arr[j]);
    for (int i=0;i<n;i++)
    printf("%d ",arr[i]);
    return 0;

}