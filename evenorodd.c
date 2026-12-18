#include <stdio.h>
int main(){
	long long int x;
	printf("integer to compare: ");
	scanf("%lld", &x);
	printf("%lld is %s\nPress ENTER to exit the program...", x, (x & 1) == 1 ? "odd" : "even");
	getchar();
	while ((x = getchar()) != '\n' && x != EOF);
    return 0;
}
