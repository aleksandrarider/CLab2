#include <stdio.h>
#include <math.h>
int main()
{
	float x=0, res=0, a=0, b=0, c=0, d=0;
	printf("x=");
	scanf("%f", &x);
	if (x==0)
	{
		printf("ERROR");
		return 1;
		
	}
	a = (2*(x*x)-1)/(2*x);
	if ((1-a)==0)
	{
		printf("ERROR");
		return 2;
	}
	if (fabs(x)<0)
	{
		printf("ERROR");
		return 3;
		
	}
	if ((1 + sqrt(fabs(x)))<0)
	{
		printf("ERROR");
		return 4;
	}
	b = sqrt(1 + sqrt(fabs(x)));
	if ((x*x*x)<=0)
	{
		printf("ERROR");
		return 5;
	}
	c = log(x*x*x);
	d = pow(10,4)*cos(x)*cos(x);
	res = (b+c)/(1-a)+d;
	printf("%f", res);
	return 0;
}