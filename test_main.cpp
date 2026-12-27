#include <iostream>
#include <complex>
#include <cmath>
using namespace std;

bool areNumbersClose(float firstNumber, float secondNumber) {
    return fabs(firstNumber - secondNumber) < 0.0001f;
}

void showTestResult(const char* testName, bool passed) {
    cout << testName << ": " << (passed ? "pass" : "fail") << endl;
}

int main() {
    Complex c0;
    showTestResult("Default", areNumbersClose(c0.real, 0) && areNumbersClose(c0.imag, 0) && c0.isFinite());

    Complex a(3, 4), b(1, -2);
    showTestResult("Constructor", a.isFinite() && b.isFinite());

    Complex updated_complex_number;
    updated_complex_number.setvalues(-2.5f, 6.25f);
    showTestResult("setvalues", areNumbersClose(updated_complex_number.real, -2.5f) && areNumbersClose(updated_complex_number.imag, 6.25f));

    complex<float> ca(3, 4), cb(1, -2);

    Complex sum = a + b;
    complex<float> s = ca + cb;
    showTestResult("Addition", areNumbersClose(sum.real, s.real()) && areNumbersClose(sum.imag, s.imag()));

    Complex diff = a - b;
    complex<float> d = ca - cb;
    showTestResult("Subtraction", areNumbersClose(diff.real, d.real()) && areNumbersClose(diff.imag, d.imag()));

    Complex prod = a * b;
    complex<float> m = ca * cb;
    showTestResult("Multiply", areNumbersClose(prod.real, m.real()) && areNumbersClose(prod.imag, m.imag()));

    Complex quot = a / b;
    complex<float> q = ca / cb;
    showTestResult("Division", areNumbersClose(quot.real, q.real()) && areNumbersClose(quot.imag, q.imag()));

    Complex zero(0, 0);
    Complex dz = a / zero;
    showTestResult("Division by zero", isnan(dz.real) && isnan(dz.imag) && !dz.isFinite());

    Complex infVal(INFINITY, 1);
    showTestResult("isFinite", !infVal.isFinite());

    

    return 0;
}
