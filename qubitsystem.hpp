#include <iostream>
#include <random>
#include <complex>

using Complex = std::complex<double>;

struct QubitSystem {
    const double invSqrt = 1.0 / std::sqrt(2.0);

    Complex state[4];

    QubitSystem(Complex zero, Complex one, Complex two, Complex three) {
        state[0] = zero;
        state[1] = one;
        state[2] = two;
        state[3] = three;
    }

    

    void gateH(int qubit) {
        if (qubit == 1) {
            Complex new0 = (state[0] + state[2]) * invSqrt;
            Complex new2 = (state[0] - state[2]) * invSqrt;
            state[0] = new0;
            state[2] = new2;
            
            Complex new1 = (state[1] + state[3]) * invSqrt;
            Complex new3 = (state[1] - state[3]) * invSqrt;
            state[1] = new1;
            state[3] = new3;
        }

        else if (qubit == 2) {
            Complex new0 = (state[0] + state[1]) * invSqrt;
            Complex new1 = (state[0] - state[1]) * invSqrt;
            state[0] = new0;
            state[1] = new1;
            
            Complex new2 = (state[2] + state[3]) * invSqrt;
            Complex new3 = (state[2] - state[3]) * invSqrt;
            state[2] = new2;
            state[3] = new3;
        }
    }

    void gateX(int qubit) {
        if (qubit == 1) {
            std::swap(state[0], state[2]);
            std::swap(state[1], state[3]);
        } else if (qubit == 2) {
            std::swap(state[0], state[1]);
            std::swap(state[2], state[3]);
        }
    }

    void gateCnot() {
        std::swap(state[2], state[3]);
    }

    void print() {
        const char* names[4] = {"|00>", "|01>", "|10>", "|11>"};
        for (int i = 0; i < 4; i++) {
            std::cout << names[i] << ": " << state[i] << "(шанс: " << std::norm(state[i]) * 100 << "%)\n";
        }
        std::cout << "\n";
    }

    int measure() {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_real_distribution<> dis(0.0, 1.0);
    
        double r = dis(gen);
        double cumulative = 0.0;
        
        for (int i = 0; i < 4; i++) {
            cumulative += std::norm(state[i]);
            if (r < cumulative) {
                for (int j = 0; j < 4; j++) {
                    state[j] = (j == i) ? Complex(1.0, 0.0) : Complex(0.0, 0.0);
                }
                return i;
            }
        }
        return -1;
    }
};
