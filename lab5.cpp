#include <iostream>
#include <cmath>

double f1(double x) {
    return x * std::sqrt(1 + x);
}

double f2(double x) {
    return 1.0 / std::sqrt(3 + 2 * std::cos(x));
}

double f3(double x) {
    return 1.0 / (x * std::log(x) * std::log(x));
}

double left(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double s = 0;
    for (int i = 0; i < n; i++) {
        s = s + f(a + i * h);
    }
    return h * s;
}

double right(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double s = 0;
    for (int i = 1; i <= n; i++) {
        s = s + f(a + i * h);
    }
    return h * s;
}

double mid(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double s = 0;
    for (int i = 1; i <= n; i++) {
        s = s + f(a + i * h - h / 2.0);
    }
    return h * s;
}

double trap(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double s = (f(a) + f(b)) / 2.0;
    for (int i = 1; i < n; i++) {
        s = s + f(a + i * h);
    }
    return h * s;
}

double simp(double (*f)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double s = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        if (i % 2 == 1) {
            s = s + 4 * f(a + i * h);
        } else {
            s = s + 2 * f(a + i * h);
        }
    }
    return h / 3.0 * s;
}

double solve(double (*method)(double (*)(double), double, double, int), double (*f)(double), double a, double b, double eps, int &n) {
    n = 4;
    double s1 = method(f, a, b, n);
    double s2 = 0;

    do {
        n = n * 2;
        s2 = method(f, a, b, n);
        if (std::fabs(s1 - s2) < eps) {
            break;
        }
        s1 = s2;
    } while (true);

    return s2;
}

void ArrayFunctional(double eps) {
    double pi = 2 * std::asin(1.0);

    double (*funcs[3])(double) = {f1, f2, f3};
    double a[3] = {0.0, 0.0, 1.3};
    double b[3] = {5.0, pi / 2.0, 2.7};

    double (*methods[5])(double (*)(double), double, double, int) = {left, right, mid, trap, simp};
    char names[5] = {'A', 'B', 'V', 'G', 'D'};

    int k;
    std::cout << "Choose function (input 1 or 2 or 3): ";
    if (std::cin >> k && k >= 1 && k <= 3) {
        int idx = k - 1;
        int n;
        for (int j = 0; j < 5; j++) {
            double res = solve(methods[j], funcs[idx], a[idx], b[idx], eps, n);
            std::cout << "Integral " << k << " (" << names[j] << "): " << res << ", n = " << n << std::endl;
        }
    } else {
        std::cout << "Incorrect digits\n";
    }
}

int main() {
    double eps;
    std::cout << "Enter eps: ";
    std::cin >> eps;

    ArrayFunctional(eps);

    return 0;
}
