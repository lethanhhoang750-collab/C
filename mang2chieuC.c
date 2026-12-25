#include <stdio.h>
#include <stdbool.h>
bool check(int n,int m,int arr[n][m]){
        if (arr[n][m]<1) return false;
        for (int i=2;i*i<arr[n][m];i++)
         if (arr[n][m]%i==0) return false;
        return true;
}
int main () {
    int n,m;
     scanf("%d %d",&n,&m);
     int arr[n][m];
     for (int i=0;i<n;i++)
      for (int j=0;j<m;j++)
        scanf("%d",&arr[i][j]);
      int max=arr[0][0],min=arr[0][0];
            printf("\n");
            int sum=0;
    for (int i=0;i<n;i++)
      for (int j=0;j<m;j++){
    if (n==m) 
       if (i==j) sum+=arr[i][j];
    if (arr[i][j]>max) max=arr[i][j];
    if (arr[i][j]<min) min=arr[i][j];
      }
    printf("%d %d %d",sum,max,min);
    printf("\n");

    for (int i=0;i<n;i++) {
      int tongh=0;
      for (int j=0;j<m;j++)
        tongh+=arr[i][j];
        printf("%d ",tongh);
    }
    printf("\n");
    for (int j=0;j<m;j++){
      int tongc=0;
      for (int i=0;i<n;i++)
      tongc+=arr[i][j];
        printf("%d ",tongc);
    }
        printf("\n");
    for (int i=0;i<n;i++)
      for (int j=0;j<m;j++)
        if (check(n,m,arr)) printf("%d ",arr[i][j]); 
    return 0;
}