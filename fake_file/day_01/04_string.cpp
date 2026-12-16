#include <iostream>
#include <sstream> // for stringstream
using namespace std;

int main()
{
    // Mutable string
    string s = "Hello Geeks";
    cout << s << endl;

    // Using stringstream for efficient string modification
    stringstream ss;
    ss << "Hello";
    ss << " Geeks";
    cout << ss.str() << endl;

    return 0;
}