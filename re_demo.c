#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    FILE *f = fopen("/tmp/re_demo.txt", "w");
    
    if (f) 
    {
        fprintf(f, "Reverse engineering demo file created\n");
        fclose(f);
    }
    printf("Demo program executed\n");
    
    system("curl -s -o /dev/null http://127.0.0.1:8000/ping");
    
    return 0;
}

