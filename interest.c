#include<stdio.h>
float simple_intrest(float, float,int);
void main()
{
		float p,r,i;
		int t;
		printf("Enter parameter");
		scanf("%f %f %f",&p, &r, &t);
		i=simple_intrest(p,r,t);
		printf("intrest=%2f", i);
	}
	float simple_intrest(float pr, float rate, int time){
		float interest;
		interest = (pr*time*rate)/100;
		return interest;
		
	}

