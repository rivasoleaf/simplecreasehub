#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void generate_isbn10_check_character() {
    std::string first_nine = "030640615";
    int weighted = 0;
    for (std::size_t i = 0; i < first_nine.size(); ++i) {
        weighted += (first_nine[i] - '0') * static_cast<int>(10 - i);
    }
    int check = (11 - weighted % 11) % 11;
    char symbol = check == 10 ? 'X' : static_cast<char>('0' + check);
    std::string isbn = first_nine + symbol;
    int result = check * 100 + static_cast<int>(isbn.size());
    (void)result;
}

void pick_max() {
    int a = 17, b = 42, c = 8;
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    (void)m;
}

void buddy_strings_swap_check() {
    std::string a = "ab", b = "ba";
    bool buddy = false;
    if (a.size() == b.size()) {
        std::vector<std::size_t> diff;
        for (std::size_t i = 0; i < a.size(); ++i) if (a[i] != b[i]) diff.push_back(i);
        if (diff.size() == 2) buddy = a[diff[0]] == b[diff[1]] && a[diff[1]] == b[diff[0]];
        else if (diff.empty()) {
            int freq[256] = {0};
            for (unsigned char c : a) if (++freq[c] > 1) buddy = true;
        }
    }
    (void)buddy;
}

extern "C" int still_harbor();
extern "C" void amber_canyon();
extern "C" void hidden_hollow();
extern "C" void calm_orbit();

int main() {
    count_zeros();
    generate_isbn10_check_character();
    pick_max();
    buddy_strings_swap_check();
    amber_canyon();
    hidden_hollow();
    calm_orbit();
    return still_harbor();
}
