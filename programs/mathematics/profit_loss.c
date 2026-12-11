/* Profit or loss calculation. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    double cost = 850, selling = 920;
    printf("%s = %.2f\n",
           selling >= cost ? "Profit" : "Loss",
           selling >= cost ? selling - cost : cost - selling);
    return 0;
}
