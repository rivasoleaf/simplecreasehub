#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void arithmetic_sum() {
    int first = 3, diff = 4, count = 9;
    int last = first + diff * (count - 1);
    int total = (first + last) * count / 2;
    (void)total;
}

extern "C" int still_harbor();
extern "C" void amber_canyon();
extern "C" void hidden_hollow();
extern "C" void calm_orbit();

int main() {
    count_zeros();
    arithmetic_sum();
    amber_canyon();
    hidden_hollow();
    calm_orbit();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
    return still_harbor();
}
