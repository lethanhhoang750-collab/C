#include <stdio.h>
#include <stdbool.h>
long long fun(int n){
	long long sum=1;
	for (int i=1; i<=n;i++){
		sum*=i;
	}
	return sum;
}
bool ispre(int n){
    if (n < 2) return false;
    for (int i = 2; i*i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main () {
	int n;
	scanf("%d", &n);
	printf("%lld",fun(n));
	if (ispre(n)) printf("\nday la so nguyen to");
	else printf("\nday khong phai la so nguyen to");
	return 0;
}