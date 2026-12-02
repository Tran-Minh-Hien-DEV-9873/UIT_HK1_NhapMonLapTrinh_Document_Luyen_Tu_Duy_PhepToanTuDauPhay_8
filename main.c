#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 4, b = 5, c;
	
	// a = 4
	// c = 4 + 6 = 10
	// b = 6
	// a = 5
	c = a++ + ++b;
	
	printf("%d \n",a);
	printf("%d \n",b);
	printf("%d \n",c);
	


	return 0;
}
