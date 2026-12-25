#include <stdio.h>
int main () {
    int arr[100],n,v,x;
    scanf("%d",&n);
    for (int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    scanf("%d",&v);
    scanf("%d",&x);
    for (int i=n;i>v;i--)
        arr[i]=arr[i-1];
    arr[v]=x;
    n++;
    for (int i=0;i<n;i++)
    printf("%d",arr[i]);
}