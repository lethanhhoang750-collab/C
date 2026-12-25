#include <stdio.h>
int main() {
    int a;
    scanf ("%d", &a);
    switch (a) {
        case 1:
          printf ("một");
          break;
        case 2:
            printf("hai");
            break;
        default:
            printf("khác");
            break;
    }
}