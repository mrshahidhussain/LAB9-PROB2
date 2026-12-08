
#include "problem2.h"

// Class A

A::A(const char* text)
{
    int length = 0;

    while (text[length] != '\0')
    {
        length++;
    }

    cptr = new char[length + 1];

    for (int i = 0; i <= length; i++)
    {
        cptr[i] = text[i];
    }
}

void A::print()
{
    cout << "cptr A = \"" << cptr << "\"" << endl;
}

A::~A()
{
    delete[] cptr;
}

// Class B

B::B(const char* text)
{
    int length = 0;

    while (text[length] != '\0')
    {
        length++;
    }

    cptr = new char[length + 1];

    for (int i = 0; i <= length; i++)
    {
        cptr[i] = text[i];
    }
}

void B::print()
{
    cout << "cptr B = \"" << cptr << "\"" << endl;
}

B::~B()
{
    delete[] cptr;
}

// Class C

C::C(const char* a, const char* b, const char* c)
    : A(a), B(b)
{
    int length = 0;

    while (c[length] != '\0')
    {
        length++;
    }

    cptr = new char[length + 1];

    for (int i = 0; i <= length; i++)
    {
        cptr[i] = c[i];
    }
}

void C::print()
{
    B::print();

    A::print();

    cout << "cptr C = \"" << cptr << "\"" << endl;
}

C::~C()
{
    delete[] cptr;
}
