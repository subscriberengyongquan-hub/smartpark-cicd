#include <gtest/gtest.h>
#include "parking_fee.h"

TEST(ParkingFeeTest, ShortStayNonMember) {
    EXPECT_DOUBLE_EQ(calculate_parking_fee(1, false), 3.0);
}

TEST(ParkingFeeTest, LongStayNonMember) {
    EXPECT_DOUBLE_EQ(calculate_parking_fee(4, false), 8.0);
}

TEST(ParkingFeeTest, LongStayMember) {
    EXPECT_DOUBLE_EQ(calculate_parking_fee(4, true), 6.4);
}

TEST(ParkingFeeTest, FreeGracePeriod) {
    EXPECT_TRUE(qualifies_for_free_grace(10));
    EXPECT_TRUE(qualifies_for_free_grace(15));
    EXPECT_FALSE(qualifies_for_free_grace(20));
}
