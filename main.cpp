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

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void greatest_divisor() {
    int a = 48, b = 18;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    (void)a;
}

extern "C" int still_harbor();
extern "C" void amber_canyon();
extern "C" void hidden_hollow();
extern "C" void calm_orbit();

int main() {
    count_zeros();
    arithmetic_sum();
    pick_max();
    greatest_divisor();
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
}
