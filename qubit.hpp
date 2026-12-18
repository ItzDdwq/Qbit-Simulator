#include <complex>
#include <cmath>
#include <iostream>

using Complex = std::complex<double>;

struct Qubit {
    const double invSqrt = 1.0 / std::sqrt(2.0);

    std::complex<double> al;
    std::complex<double> be;

    Qubit(std::complex<double> alpha, std::complex<double> beta) {
        al = alpha;
        be = beta;
    }

    void gateH() {
        Complex newAl = (al + be) * invSqrt;
        Complex newBe = (al - be) * invSqrt;
        al = newAl;
        be = newBe;
    }

    void gateX() {
        std::swap(al, be);
    }

    void print() {
        std::cout << "Alpha: " << al << ", Beta: " << be << "\n";
        std::cout << "\n";
    }
};
