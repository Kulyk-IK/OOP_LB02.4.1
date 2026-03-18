#include "Vector.h"
#include <iostream>
#include <string>

void printSizes() {
    std::cout << "\n=== sizeof(Vector) ===\n";
    std::cout << "  Default alignment : " << sizeof(Vector) << " bytes\n";
}

int main() {
    std::cout << "=== Object creation ===\n";

    Vector v0;                       // default constructor
    Vector v1(5);                    // size-only constructor (zero-filled)
    Vector v2(5, 10);                // fill constructor
    Vector v3(v2);                   // copy constructor

    std::cout << "v0 (default)  : " << v0 << "\n";
    std::cout << "v1 (size 5)   : " << v1 << "\n";
    std::cout << "v2 (5×10)     : " << v2 << "\n";
    std::cout << "v3 (copy of v2): " << v3 << "\n";

    std::cout << "\n=== Array of objects ===\n";
    Vector arr[3] = { Vector(3, 1), Vector(3, 2), Vector(3, 3) };
    for (int i = 0; i < 3; ++i)
        std::cout << "arr[" << i << "] = " << arr[i] << "\n";

    std::cout << "\n=== Keyboard input ===\n";
    Vector a(4), b(4);
    std::cin >> a;
    std::cin >> b;
    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";

    std::cout << "\n=== Subtraction ===\n";
    Vector diff = a - b;
    std::cout << "a - b = " << diff << "\n";

    std::cout << "\n=== Comparison (by norm) ===\n";
    std::cout << "norm(a) = " << a.norm() << "\n";
    std::cout << "norm(b) = " << b.norm() << "\n";
    std::cout << "a == b  : " << std::boolalpha << (a == b) << "\n";
    std::cout << "a != b  : " << (a != b) << "\n";
    std::cout << "a <  b  : " << (a < b) << "\n";
    std::cout << "a >  b  : " << (a > b) << "\n";
    std::cout << "a <= b  : " << (a <= b) << "\n";
    std::cout << "a >= b  : " << (a >= b) << "\n";

    std::cout << "\n=== Norm (|max - min|) ===\n";
    Vector sample(5);
    sample[0] = 3; sample[1] = -7; sample[2] = 10; sample[3] = 0; sample[4] = 5;
    std::cout << "sample     = " << sample << "\n";
    std::cout << "norm(sample) = " << sample.norm() << "  (|10 - (-7)| = 17)\n";

    std::cout << "\n=== Indexing ===\n";
    std::cout << "a[0] = " << a[0] << "\n";
    a[0] = 999;
    std::cout << "After a[0]=999: a = " << a << "\n";

    std::cout << "\n=== Assignment ===\n";
    Vector c;
    c = a;
    std::cout << "c (assigned from a) = " << c << "\n";
    a[0] = 0;                         
    std::cout << "After a[0]=0: c = " << c << " (unchanged)\n";

    std::cout << "\n=== String conversion ===\n";
    std::string s = static_cast<std::string>(b);
    std::cout << "b as string: " << s << "\n";

    printSizes();

    return 0;
}