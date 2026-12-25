#include <stdio.h>
int main () {
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for (int i=0;i<n;i++)
      for (int j=0;j<m;j++)
        scanf("%d",&arr[i][j]);
    int sumc=0,sumh=0;
    for (int i=0;i<n;i++){
        sumc+=arr[i][j]
      for (int j=0;j<m;j++)
    }
    for (int i=0;i<m;i++){
      for (int j=0;j<m;j++)
        printf("%d ",arr[i][j]);
    printf("\n");
    }
}