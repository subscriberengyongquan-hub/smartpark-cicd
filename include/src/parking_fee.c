#include "parking_fee.h"
double calculate_parking_fee(int hours, bool is_member) {
    double fee = 3.0;
    if (hours > 2) {
        fee += (hours - 2) * 2.5;
    }
    if (is_member) {
        fee *= 0.8;
    }
    return fee;
}
bool qualifies_for_free_grace(int minutes) {
    return minutes <= 15;
}
