#include <stdio.h>

int main(){
	int x;
	printf("Enter a positive integer:");
	scanf("%d", &x);
	
	printf("%d is %s", x, (x % 2 == 0) ? "even" : "odd");
	
	printf("\nPress Enter to exit...");

    while (getchar() != '\n');
    getchar();
    
	return 0;
	
}
