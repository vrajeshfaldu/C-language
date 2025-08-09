#include <stdio.h>
void main()
{
	int num1, num2, hcf, lcm, i = 1;
	printf("Enter first number: ");
	scanf("%d", &num1);
	printf("Enter second number: ");
	scanf("%d", &num2);
	while (i <= num1)
	{
		if (num1 % i == 0 && num2 % i == 0)
		{
			hcf = i;
		}
		i++;
	}
	lcm = (num1 * num2) / hcf;
	printf("hcf = %d and lcm = %d", hcf, lcm);
}
