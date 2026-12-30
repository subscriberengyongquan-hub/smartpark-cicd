#include <stdio.h>
#include <stdbool.h>
#include "parking_fee.h"
int main(void) {
    int hours = 4;
    bool member = true;
    printf("Duration: %d hrs | Fee: RM %.2f | Free Grace (12 min): %s\n",
           hours,
           calculate_parking_fee(hours, member),
           qualifies_for_free_grace(12) ? "YES" : "NO");
    return 0;
}
