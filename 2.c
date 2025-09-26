#include <stdio.h>
#include<math.h>
int main()
{
	float k=0, m=0, f=0;
	f=0;
	printf("k=");
	scanf("%f", &k);
	printf("m=");
	scanf("%f", &m);
	
	f = (k>0)? (m/k):((k<=0 && m<0)? fabs(m+k): (k*m));
	
	printf("f= %f", f);
	return 0;
}