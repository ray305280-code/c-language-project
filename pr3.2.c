#include<stdio.h>

int main()
{
	int num, count = 0;
	printf("Enter any number :");
	scanf("%d", & num);
	
	while(num = 0){
		num = num /10;
		count++;
	}
	printf("total number of digits : %d", count);
}

/* output
Enter any number :752
total number of digits : 0
*/