#include <stdio.h>
#include <stdlib.h>
#define MAX 99
#define MIN 0

int main()
{
	FILE *fp=fopen("day1-input.txt","r");
	int current=50;
	char c='\0';
	long int pwd=0;
	while((c=getc(fp))!=EOF)
	{
		int num=0;
		fscanf(fp,"%d\n",&num);
		pwd=pwd+num/100;
	       	num%=100;
		if(num)
		{
		switch(c)
		{
			default:
				exit(1);
				break;
			case 'L':
				if(current-num<MIN)
				{
					if(current!=0)
						pwd++;
					current+=MAX+1-num;
				}
				else
				{
					current-=num;
					if(current==MIN)
						pwd++;
				}
				break;
			case 'R':
				if(current+num>MAX)
				{
					current+=num-MAX-1;
					pwd++;
				}
				else
					current+=num;
				break;
		}
		}
	}
	printf("%d\n",pwd);
	return 0;
}
				

					
				

