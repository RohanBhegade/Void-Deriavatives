#include<stdio.h>

enum CIRCUIT{Series=1,Parallel=2};
enum SWITCH{off,on};

int main(void)
{
	enum CIRCUIT ckt;
	enum SWITCH s1,s2;

	printf("Which Circuit you want? (series=1,parallel=2)");			//Which Circuit you want? (series=1,parallel=2)2
	scanf("%d",&ckt);

	printf("Enter Two Switch (off=0,on=1):");							//Enter Two Switch (off=0,on=1):1
	scanf("%d%d",&s1,&s2);

	if(ckt==Series)
	{
		if(s1==on && s2==on)
			printf("Bulb Will glow");									//Bulb Will glow
		else
			printf("Bulb Will not glow");
	}
	else
	{
		if(s1==on || s2==on)
			printf("Bulb Will glow");
		else
			printf("Bulb Will not glow");
	}


	return 0;
}