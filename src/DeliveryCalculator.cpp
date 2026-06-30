#include "DeliveryCalculator.h"
double DeliveryCalculator::calculatePrice(double orderSum, bool isExpress) const {
    if (orderSum >= 5000.0) {
        return 0.0;
    }

    double basePrice = 300.0;

    if (isExpress) {
        return basePrice + 200.0;
    }

    return basePrice;
}