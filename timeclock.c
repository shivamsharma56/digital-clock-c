#include <stdio.h>
#include <time.h> // for sleep function
#include <unistd.h>
#include <stdlib.h>
int main()
{

    int hour, minute, second;
    hour = minute = second = 0;
    while (1)
    {

        // print the time in HH:MM:SS format
        
        printf("%02d:%02d:%02d\n", hour, minute, second);

        // flush the output buffer to ensure the time is printed immediately
        fflush(stdout);

        // increment the time by one second


        second++;
        if (second == 60)
        {
            minute += 1;
            second = 0;
        }

        if (minute == 60)
        {
            hour += 1;
            minute = 0;
        }

        if (hour == 24)
        {
            hour = 0;
            minute = 0;
            second = 0;
        }

        sleep(1); // wait for 1 second before updating the time
    }

    return 0;
}