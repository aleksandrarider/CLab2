#include <stdio.h>
int main()
{
	float x=0, y=0, z=0, max1=0, max2=0, res=0;
	
	printf("x=");
	scanf("%f", &x);
	printf("y=");
	scanf("%f", &y);
	printf("z=");
	scanf("%f", &z);
	
	if (x>=y && x>=z)
	{
		max1=x;
		if (y>=z)
			max2=y;
		else if (z>=y)
			max2 = z;
		
		
	}
	else if (y>=x && y>=z)
	{	
		max1=y;
		if (x>=z)
			max2=x;
		else if (z>=x)
			max2 = z;		
	}	
	else if (z>y && z>x)
	{		
		max1=z;	
		if (x>=y)
		
			max2=x;
		
		else if (y>=x)
		
			max2 = y;
		
	}
	
	res = max1*max2;
	printf("res= %f", res);
	return 0;
}