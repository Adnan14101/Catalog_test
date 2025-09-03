#include <iostream>
#include <map>
#include <string>
using namespace std;

// Struct for root information
struct Root {
 string base;
 string value;
};

// Function to print the roots
void printRoots(const map<int, Root>& roots) {
 for (auto& [key, root] : roots) {
     cout << "Root " << key << ": Base = " << root.base
          << ", Value = " << root.value << endl;
 }
}

int main() {
 // Keys info
 int n = 4;  // Number of roots
 int k = 3;  // Minimum number of roots required to solve coefficients (k = degree + 1)

 // Roots mapped by their identifiers
 map<int, Root> roots = {
     {1, {"10", "4"}},    // base 10, value "4"
     {2, {"2", "111"}},   // base 2, value "111"
     {3, {"10", "12"}},   // base 10, value "12"
     {6, {"4", "213"}}    // base 4, value "213"
 };

 // Output the roots info
 cout << "Number of roots (n): " << n << endl;
 cout << "Minimum roots required (k): " << k << endl;
 cout << "Roots: " << endl;
 printRoots(roots);

 // Your further polynomial solving logic can be implemented here.
 return 0;
}