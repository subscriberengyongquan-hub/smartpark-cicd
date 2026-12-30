#include <gtest/gtest.h>
#include "parking_fee.h"
TEST(ParkingFeeTest, ShortStayNonMember) {
    EXPECT_DOUBLE_EQ(calculate_parking_fee(1, false), 3.0);
}
