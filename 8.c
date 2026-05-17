// find the area and perimeter of circule using symolic constant
#include<stdio.h>
# define PI 3.14
int main()
{
	float r, A, P;
	r=3.5;
	A=PI*r*r;
	P=2*PI*r;
	printf(" area =%f \n perimeter =%f", A,P);
	
	return 0;
}
