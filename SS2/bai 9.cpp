#include <stdio.h>
#include <math.h>
int main(){
	int a = 4;
	int b = 6;
	int c = 2;
	
	float A = pow(a,3)+ pow(b,2)+ 2*c + sqrt(a+b+c);
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%d",c);
	printf("\n\tA:%f",A);
	
	return 0;
}

