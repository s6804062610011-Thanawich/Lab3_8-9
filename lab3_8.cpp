#include<stdio.h>
int main()
{
	int h,m,s,minute;
	scanf("%d:%d:%d",&h,&m,&s);
	printf("next minute: ");
	scanf("%d",&minute);
	//sum of minute
	m=m+minute; 
	if (m>=60)
	{
		h=h+(m/60); 
		m=m%60; 
	}
	if (h>=24)
	{
		h=h%24;
	}
	printf("Hour:%d\n", h);
    printf("Minute:%d\n", m);
    printf("second:%d\n", s);
	return 0;
}
