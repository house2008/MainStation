#include <iostream>
#include <limits>

using namespace std;

int main()
{
    cout << "type: \t\t" << "************size**************" << endl;

    cout << "bool: \t\t" << "byte count: " << sizeof(bool);
    cout << "\tMaxiumum: " << (numeric_limits<bool>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<bool>::min)() << endl;

    cout << "char: \t\t" << "byte count: " << sizeof(char);
    cout << "\tMaxiumum: " << (numeric_limits<char>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<char>::min)() << endl;

    cout << "signed char: \t\t" << "byte count: " << sizeof(signed char);
    cout << "\tMaxiumum: " << (numeric_limits<signed char>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<signed char>::min)() << endl;

    cout << "unsigned char: \t\t" << "byte count: " << sizeof(unsigned char);
    cout << "\tMaxiumum: " << (numeric_limits<unsigned char>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<unsigned char>::min)() << endl;

    cout << "wchar_t: \t\t" << "byte count: " << sizeof(wchar_t);
    /*cout << "\tMaxiumum: " << (numeric_limits<wchar_t>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<wchar_t>::min)() << endl;*/
    // deleted
    cout << endl;

    cout << "short: \t\t" << "byte count: " << sizeof(short);
    cout << "\tMaxiumum: " << (numeric_limits<short>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<short>::min)() << endl;

    cout << "int: \t\t" << "byte count: " << sizeof(int);
    cout << "\tMaxiumum: " << (numeric_limits<int>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<int>::min)() << endl;

    cout << "unsigned: \t\t" << "byte count: " << sizeof(unsigned);
    cout << "\tMaxiumum: " << (numeric_limits<unsigned>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<unsigned>::min)() << endl;

    cout << "long: \t\t" << "byte count: " << sizeof(long);
    cout << "\tMaxiumum: " << (numeric_limits<long>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<long>::min)() << endl;

    cout << "unsigned long: \t\t" << "byte count: " << sizeof(unsigned long);
    cout << "\tMaxiumum: " << (numeric_limits<unsigned long>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<unsigned long>::min)() << endl;

    cout << "double: \t\t" << "byte count: " << sizeof(double);
    cout << "\tMaxiumum: " << (numeric_limits<double>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<double>::min)() << endl;

    cout << "long double: \t\t" << "byte count: " << sizeof(long double);
    cout << "\tMaxiumum: " << (numeric_limits<long double>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<long double>::min)() << endl;

    cout << "float: \t\t" << "byte count: " << sizeof(float);
    cout << "\tMaxiumum: " << (numeric_limits<float>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<float>::min)() << endl;

    cout << "size_t: \t\t" << "byte count: " << sizeof(size_t);
    cout << "\tMaxiumum: " << (numeric_limits<size_t>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<size_t>::min)() << endl;

    cout << "string: \t\t" << "byte count: " << sizeof(string);
    cout << "\tMaxiumum: " << (numeric_limits<string>::max)();
    cout << "\t\tMinimum: " << (numeric_limits<string>::min)() << endl;

    cout << "type: \t\t" << "************size**************" << endl;

    return 0;
}