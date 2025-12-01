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
					current+=MAX+1-num;
				}
				else
				{
					current-=num;
				}
				break;
			case 'R':
				if(current+num>MAX)
				{
					current+=num-MAX-1;
				}
				else
					current+=num;
				break;
		}
		}
        if(current==MIN)
            pwd++;
	}
	printf("%d\n",pwd);
	return 0;
}
				

					
				

