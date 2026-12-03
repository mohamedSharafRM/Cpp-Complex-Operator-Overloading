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

};


int main()
{
    
    return 0;
}


//! Method Implementation
