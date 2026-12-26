/*
 * Name       : Muhammad Anss
 * Reg No     : L1F25BSCS0163
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;
 // FIX 1: Pass addresses so sortThree can modify the variables.
    sortThree(&x,& y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;
   
    int* top;
    // FIX 2: Give top a valid address before using it
    top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}


void swapPtr(int* a, int* b) {
    // FIX 3: Save the value, not the pointer address.
    int t = *a;
    // FIX 3: Copy the value pointed to by b.
    *a = *b;
    // FIX 3: Store the saved value through pointer b.
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: Compare the scores, not their addresses.
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    // FIX 5: Pass the existing pointers directly.
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: Return the total without modifying const values.
    return *a + *b + *c;
}
