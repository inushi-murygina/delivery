#include <gtest/gtest.h>
#include "../src/DeliveryCalculator.h"
TEST(DeliveryCalculatorTest, StandardDelivery) {
    DeliveryCalculator calc;
    EXPECT_DOUBLE_EQ(calc.calculatePrice(1500.0, false), 300.0);
}
TEST(DeliveryCalculatorTest, ExpressDelivery) {
    DeliveryCalculator calc;
    EXPECT_DOUBLE_EQ(calc.calculatePrice(1500.0, true), 500.0);
}
TEST(DeliveryCalculatorTest, FreeDelivery) {
    DeliveryCalculator calc;
    EXPECT_DOUBLE_EQ(calc.calculatePrice(6000.0, false), 0.0);
    EXPECT_DOUBLE_EQ(calc.calculatePrice(6000.0, true), 0.0); 
}   