#include "Vector.h"
#include <sstream>

Vector::Vector() : data(nullptr), size(0) {}

Vector::Vector(int n) : size(n) {
    data = new int[n] {};
}

Vector::Vector(int n, int fillValue) : size(n) {
    data = new int[n];
    for (int i = 0; i < size; ++i) data[i] = fillValue;
}

Vector::Vector(const Vector& other) : size(other.size) {
    data = new int[size];
    for (int i = 0; i < size; ++i) data[i] = other.data[i];
}

Vector::~Vector() {
    delete[] data;
}

int Vector::getSize() const { return size; }

int Vector::get(int index) const { return data[index]; }
void Vector::set(int index, int value) { data[index] = value; }

Vector& Vector::operator=(const Vector& other) {
    if (this == &other) return *this;
    delete[] data;
    size = other.size;
    data = new int[size];
    for (int i = 0; i < size; ++i) data[i] = other.data[i];
    return *this;
}

int& Vector::operator[](int index) { return data[index]; }
const int& Vector::operator[](int index) const { return data[index]; }

Vector operator-(const Vector& a, const Vector& b) {
    Vector result(a.size);
    for (int i = 0; i < a.size; ++i)
        result.data[i] = a.data[i] - b.data[i];
    return result;
}

bool operator==(const Vector& a, const Vector& b) {
    if (a.size != b.size) return false;
    for (int i = 0; i < a.size; ++i)
        if (a.data[i] != b.data[i]) return false;
    return true;
}

bool operator!=(const Vector& a, const Vector& b) { return !(a == b); }
bool operator<(const Vector& a, const Vector& b) { return a.norm() < b.norm(); }
bool operator>(const Vector& a, const Vector& b) { return b < a; }
bool operator<=(const Vector& a, const Vector& b) { return !(a > b); }
bool operator>=(const Vector& a, const Vector& b) { return !(a < b); }

int Vector::norm() const {
    int mn = data[0], mx = data[0];
    for (int i = 1; i < size; ++i) {
        if (data[i] < mn) mn = data[i];
        if (data[i] > mx) mx = data[i];
    }
    int diff = mx - mn;
    return diff < 0 ? -diff : diff;
}

Vector::operator std::string() const {
    std::ostringstream oss;
    oss << "[";
    for (int i = 0; i < size; ++i) {
        oss << data[i];
        if (i < size - 1) oss << ", ";
    }
    oss << "]";
    return oss.str();
}

std::istream& operator>>(std::istream& in, Vector& v) {
    std::cout << "Enter " << v.size << " integers: ";
    for (int i = 0; i < v.size; ++i)
        in >> v.data[i];
    return in;
}

std::ostream& operator<<(std::ostream& out, const Vector& v) {
    out << static_cast<std::string>(v);
    return out;
}