#pragma once
#include <iostream>
#include <string>

class Vector {
private:
    int* data;
    int size;
public:
    Vector();
    explicit Vector(int n);
    Vector(int n, int fillValue);
    Vector(const Vector& other);
    ~Vector();

    int getSize() const;
    int get(int index) const;
    void set(int index, int value);

    Vector& operator=(const Vector& other);

    int& operator[](int index);
    const int& operator[](int index) const;

    friend Vector operator-(const Vector& a, const Vector& b);

    friend bool operator==(const Vector& a, const Vector& b);
    friend bool operator!=(const Vector& a, const Vector& b);
    friend bool operator<(const Vector& a, const Vector& b);
    friend bool operator>(const Vector& a, const Vector& b);
    friend bool operator<=(const Vector& a, const Vector& b);
    friend bool operator>=(const Vector& a, const Vector& b);

    int norm() const;

    operator std::string() const;

    friend std::istream& operator>>(std::istream& in, Vector& v);
    friend std::ostream& operator<<(std::ostream& out, const Vector& v);
};