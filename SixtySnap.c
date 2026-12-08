/** Countdown Timer **/
/* Usage: ./SixtySnap [seconds]   (default is 60) */

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main(int argc, char *argv[])
{
	int i, n = 60;
	char *end;

	if (argc > 1)
	{
		n = (int) strtol(argv[1], &end, 10);
		if (*end != '\0' || n < 0)
		{
			printf("Please give a non-negative number of seconds.\n");
			return 1;
		}
	}

	for (i=n;i>=0;i--)
	{
		/* \r moves back to the start of the line so the time is overwritten */
		printf("\r%02d:%02d", i/60, i%60);
		fflush(stdout);
		if (i > 0)
			sleep(1);
	}
	printf("\n");

	return 0;
}
