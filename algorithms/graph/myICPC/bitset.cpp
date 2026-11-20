#include <iostream>
#include <bitset>
using namespace std;

int main() {

    // Docs about bitset
    // A bitset is a sequence of bits that can be individually set or reset.
    // It is useful for memory-efficient storage of boolean values.
    // Reference: https://en.cppreference.com/w/cpp/utility/bitset
    // <bitset> header is included for using bitset
    // The bitset is initialized with a size of 8 bits
    // Individual bits can be set, reset, and tested
    // The bitset can also be converted to a string representation
    // Example:
    bitset<8> bits2(42); // Initialize with binary representation of 42
    cout << "Bitset initialized with 42: " << bits2 << endl;

    // Define the size of the bitset
    const int SIZE = 8;


    // Create a bitset of size 8
    bitset<SIZE> bits;
    // Set some bits
    bits.set(1);    
    bits.set(3);
    bits.set(5);
    // Display the bitset
    cout << "Bitset: " << bits << endl;
    // Check if a specific bit is set
    cout << "Is bit 3 set? " << (bits.test(3) ?

            "Yes" : "No") << endl;

    // Count the number of set bits
    cout << "Number of set bits: " << bits.count() << endl;
    // Reset a bit
    bits.reset(3);
    cout << "Bitset after resetting bit 3: " << bits << endl;


    const int SIZE = 8;
    bitset<SIZE> bits; // Create a bitset of size 8

    // Set some bits
    bits.set(1);
    bits.set(3);
    bits.set(5);

    // Display the bitset
    cout << "Bitset: " << bits << endl;

    // Check if a specific bit is set
    cout << "Is bit 3 set? " << (bits.test(3) ? "Yes" : "No") << endl;

    // Count the number of set bits
    cout << "Number of set bits: " << bits.count() << endl;

    // Reset a bit
    bits.reset(3);
    cout << "Bitset after resetting bit 3: " << bits << endl;

    return 0;
}