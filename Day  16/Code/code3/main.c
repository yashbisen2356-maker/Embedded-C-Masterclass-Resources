#include <stdio.h>
void displayString(char str[]);

int main(){


	char name []="Yash Boss";
	char len = sizeof(name);

	displayString(name);


	return 0;
}

void displayString(char str[])
 {
	printf("String Output");
	fflush(stdout);
	puts(str);
 }
