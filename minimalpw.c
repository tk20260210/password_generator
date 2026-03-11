#include <stdio.h>
#include <stdlib.h>

#define PW_LEN 20

char ac[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ123456789";

int main()
{
	char pw[PW_LEN + 1];
		
	for (int i = 0; i < PW_LEN; i++)
	{
		pw[i] = ac[arc4random_uniform(sizeof(ac) - 1)];
	}
	pw[PW_LEN] = 0;
	printf("Your pw is: %s\n", pw);
}
