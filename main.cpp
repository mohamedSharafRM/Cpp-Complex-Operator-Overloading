#include <iostream>

using namespace std;

class Complex
{
    int Real;
    int Imag;

public:
    Complex()
    {
        this->Real = this->Imag = 0;
    }

    Complex(int m)
    {
        this->Real = this->Imag = m;
    }

    Complex(int r, int i)
    {
        this->Real = r;
        this->Imag = i;
    }

    //! Setters

    void SetR(int r)
    {
        this->Real = r;
    }

    void SetI(int i)
    {
        this->Imag = i;
    }

    //! Getters
    int GetR() { return this->Real; }
    int GetI() { return this->Imag; }

    // Complex AddComplex(Complex c);
    Complex operator + (Complex c);
    Complex operator + (int m);
    Complex operator ++();
    Complex operator ++(int dummy);
    int operator == (Complex c);
    Complex& operator = (Complex& c); 

    friend Complex operator + (int n , Complex c);
        operator int();
};


int main()
{
    Complex c1(3, 4);
    return 0;
}


//! Method Implementation
//? we will replace the below method implementation with operator overloading
// Complex Complex :: AddComplex(Complex c)
//     {
//         Complex temp;
//         temp.Real = this -> Real + c.Real;
//         temp.Imag = this -> Imag + c.Imag;

//         return temp;
//     }

Complex Complex :: operator +(Complex c)
{
    // Complex temp;
    // temp.Real = this -> Real + c.Real;
    // temp.Imag = this -> Imag + c.Imag;

    Complex temp(this -> Real + c.Real, this -> Imag + c.Imag);
    return temp;
}

Complex Complex :: operator + (int m)
{
    Complex temp(this -> Real + m, this -> Imag);

    return temp;
}

Complex Complex :: operator ++ ()
{
    this -> Real++;
    this -> Imag++;
    return *this;
}

Complex Complex :: operator ++ (int dummy)
{
    Complex old;
    old = *this;

    ++(*this);

    return old;
}

int Complex :: operator == (Complex c)
{
    int result = 0;
    if(this -> Real == c.Real && this -> Imag == c.Imag)
    {
        result = 1;
    }

    return result;
}

Complex& Complex :: operator = (Complex& c)
{
    this -> Real = c.Real;
    this -> Imag = c.Imag;

    return *this;
    //OR return c; (this will return the reference of the passed object)
}

Complex operator + (int n , Complex c)
{
    return (c + n);
}

    Complex :: operator int()
{
    return this -> Real;
}