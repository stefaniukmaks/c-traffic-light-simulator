#include <stdio.h>
#include <unistd.h>

#define RED    "\033[31m"
#define GRN    "\033[32m"
#define YEL    "\033[33m"
#define RESET  "\033[0m"





int main(){
    printf("===========================\n");
    printf("  Traffic Light Simulator\n");
    printf("===========================\n");
    while(1 == 1){
         printf(RED "Red" RESET "\n");
        sleep(5);

        printf(GRN "Green" RESET "\n");
        sleep(5);

        printf(YEL "Yellow" RESET "\n");
        sleep(2);
        printf("\n");

    }
    return 0;
}
