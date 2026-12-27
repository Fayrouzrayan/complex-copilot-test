#ifndef COMPLEX_H
#define COMPLEX_H

#include <iostream>
#include <cmath>
#include <stdexcept>
#include <complex>
using namespace std;

class Complex {
public:
    float real;
    float imag;

    Complex() {
        real = 0.0f;
        imag = 0.0f;
    }

    Complex(float r, float i) {
        real = r;
        imag = i;
    }

    void setvalues(float r, float i) {
        real = r;
        imag = i;
    }

    bool isFinite() const {
        return isfinite(real) && isfinite(imag);
    }

    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    Complex operator-(const Complex& other) const {
        return Complex(real - other.real, imag - other.imag);
    }

    Complex operator*(const Complex& other) const {
        return Complex(
            real * other.real - imag * other.imag,
            real * other.imag + imag * other.real
        );
    }

    Complex operator/(const Complex& other) const {
        float denominator = other.real * other.real + other.imag * other.imag;
        if (denominator == 0.0f) {
            float nanVal = 0.0f / 0.0f;
            return Complex(nanVal, nanVal);
        }
        return Complex(
            (real * other.real + imag * other.imag) / denominator,
            (imag * other.real - real * other.imag) / denominator
        );
    }
};

#endif
