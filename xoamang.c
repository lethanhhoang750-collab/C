#include <stdio.h>
int main () {
    int arr[100],n,x;
    scanf("%d",&n);
    int dem=n;
    for (int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    scanf("%d",&x);
    int j=0;
    for (int i=0;i<n;i++)
        if (arr[i]!=x) { 
            arr[j]=arr[i];
            j++;
           
    }
    n=j;
    for (int i=0;i<n;i++)
    printf("%d",arr[i]);
return 0;
}