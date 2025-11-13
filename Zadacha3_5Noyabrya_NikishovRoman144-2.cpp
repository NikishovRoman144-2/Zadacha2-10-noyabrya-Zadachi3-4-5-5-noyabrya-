#include <iostream>

using namespace std;

class Complex 
{
private:
    double real;
    double imaginary;
public:
    Complex(double r = 0.0, double i = 0.0): real(r), imaginary(i) {}
    Complex operator+(const Complex& other) const 
    {
        return Complex(real + other.real,imaginary + other.imaginary);
    }
    Complex operator-(const Complex& other) const 
    {
        return Complex(real - other.real,imaginary - other.imaginary);
    }
    Complex operator*(const Complex& other) const 
    {
        double newReal = real * other.real - imaginary * other.imaginary;
        double newImag = real * other.imaginary + imaginary * other.real;
        return Complex(newReal, newImag);
    }
    Complex operator~() const 
    {
        return Complex(real, -imaginary);
    }
    friend ostream& operator<<(ostream& os, const Complex& c) 
    {
        os << c.real;
        if (c.imaginary >= 0)
        {
            os << " + " << c.imaginary << "i";
        }           
        else
        {
            os << " - " << -c.imaginary << "i";
        }           
        return os;
    }
};

int main() 
{
    Complex c1(3, 4);   
    Complex c2(1, 2);   

    cout << "c1 = " << c1 << '\n';
    cout << "c2 = " << c2 << '\n';

    Complex sum = c1 + c2;
    Complex diff = c1 - c2;
    Complex product = c1 * c2; 
    Complex conjugate = ~c1;    

    cout << "c1 + c2 = " << sum << '\n';
    cout << "c1 - c2 = " << diff << '\n';
    cout << "c1 * c2 = " << product << '\n';
    cout << "Conjugate of c1 = " << conjugate << '\n';

    return 0;
}

