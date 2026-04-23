
#include <iostream>
#include <cmath>

bool is_perfect(long long n) {
    if (n <= 1) return false;
    long long sum = 1;
    long long sqrt_n = std::sqrt(n);
    for (long long i = 2; i <= sqrt_n; ++i) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }
    return sum == n;
}

int main() {
    int m;
    if (!(std::cin >> m)) return 0;
    while (m--) {
        long long n;
        if (std::cin >> n) {
            if (is_perfect(n)) {
                std::cout << 1 << std::endl;
            } else {
                std::cout << 0 << std::endl;
            }
        }
    }
    return 0;
}
