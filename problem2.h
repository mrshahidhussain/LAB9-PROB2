#ifndef PROBLEM2_H
#define PROBLEM2_H

#include <iostream>
using namespace std;

class A
{
    char* cptr;

protected:
    void print();

public:
    A(const char* text);
    ~A();
};

class B
{
    char* cptr;

protected:
    void print();

public:
    B(const char* text);
    ~B();
};

class C : public A, public B
{
    char* cptr;

public:
    C(const char* a, const char* b, const char* c);

    void print();

    ~C();
};

#endif
