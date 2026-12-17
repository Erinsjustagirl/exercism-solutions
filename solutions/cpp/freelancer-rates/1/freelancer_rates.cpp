// #include <iostream>
#include <cmath>

// daily_rate calculates the daily rate given an hourly rate
double daily_rate(double hourly_rate) {
    return hourly_rate * 8;
}

// apply_discount calculates the price after a discount
double apply_discount(double before_discount, double discount) {
    double postDiscount = before_discount - (before_discount * (discount / 100.0));
    return postDiscount;
}

// monthly_rate calculates the monthly rate, given an hourly rate and a discount
// The returned monthly rate is rounded up to the nearest integer.
int monthly_rate(double hourly_rate, double discount) {
    const double dayRate = daily_rate(hourly_rate);
    int monthRate = ceil(apply_discount(dayRate, discount) * 22.0);
    return monthRate;
}

// days_in_budget calculates the number of workdays given a budget, hourly rate,
// and discount The returned number of days is rounded down (take the floor) to
// the next integer.
// i referenced my javascript solution for this, but i also cheated - Erin
int days_in_budget(int budget, double hourly_rate, double discount) {
    const int days = floor(apply_discount(budget / (hourly_rate * 8), discount));
    if (days == 0) {
        return 1;
    } else {
        return days;
    }
}
