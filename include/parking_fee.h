#ifndef PARKING_FEE_H
#define PARKING_FEE_H
#include <stdbool.h>
#ifdef __cplusplus
extern "C" {
#endif
double calculate_parking_fee(int hours, bool is_member);
bool qualifies_for_free_grace(int minutes);
#ifdef __cplusplus
}
#endif
#endif
