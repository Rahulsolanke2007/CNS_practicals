#include <iostream>
using namespace std;
using ull = unsigned long long;

// fast modular exponentiation (binary exponentiation)
// NOTE: For very large p you may need safer multiplication to avoid overflow.
// ull modExp(ull base, ull exp, ull mod) {
//     ull result = 1;
//     base %= mod;
//     while (exp > 0) {
//         if (exp & 1ULL) result = (result * base) % mod;
//         exp >>= 1ULL;
//         base = (base * base) % mod;
//     }
//     return result;
// }
int modExp(int base , int exp , int mod){
    int result = 1;
    base = base % mod;

    while(exp > 0){

        if((exp % 2) == 1) result = (result * base) % mod;

        exp = exp /2;
        base = (base * base) % mod; 
    }
    return result;
}
int main() {
    ull p, g, a, b, c;
    cout << "Enter prime modulus p: "; cin >> p;
    cout << "Enter generator g: ";      cin >> g;
    cout << "Enter A's private key (a): "; cin >> a;
    cout << "Enter B's private key (b): "; cin >> b;
    cout << "Enter C's private key (c) [MITM]: "; cin >> c;

    // public keys
    ull A_pub = modExp(g, a, p);
    ull B_pub = modExp(g, b, p);
    ull C_pub = modExp(g, c, p);

    while (true) {
        cout << "\nChoose an option:\n";
        cout << " 1) Normal DH exchange (A <-> B)\n";
        cout << " 2) MITM attack by C\n";
        cout << " 3) Exit\n";
        cout << "Enter choice: ";

        int ch; if (!(cin >> ch)) break;

        if (ch == 1) {
            cout << "\n--- Normal Diffie-Hellman ---\n";
            cout << "A's public: " << A_pub << "\n";
            cout << "B's public: " << B_pub << "\n";
            ull sA = modExp(B_pub, a, p);
            ull sB = modExp(A_pub, b, p);
            cout << "A computes secret: " << sA << "\n";
            cout << "B computes secret: " << sB << "\n";
            cout << (sA == sB ? "Shared secret matched.\n" : "Secrets differ!\n");
        }
        else if (ch == 2) {
            cout << "\n--- MITM by C ---\n";
            cout << "A's original public: " << A_pub << "\n";
            cout << "B's original public: " << B_pub << "\n";
            cout << "C sends his public to A and B: " << C_pub << "\n";
            ull sA = modExp(C_pub, a, p); // A with C's public
            ull sB = modExp(C_pub, b, p); // B with C's public
            ull sC_A = modExp(A_pub, c, p); // C with A
            ull sC_B = modExp(B_pub, c, p); // C with B
            cout << "A's secret (with C): " << sA << "\n";
            cout << "B's secret (with C): " << sB << "\n";
            cout << "C's secret with A: " << sC_A << "\n";
            cout << "C's secret with B: " << sC_B << "\n";
            if (sA == sC_A && sB == sC_B)
                cout << "MITM successful: C can intercept messages.\n";
            else
                cout << "MITM failed.\n";
        }
        else if (ch == 3) {
            cout << "Bye!\n";
            break;
        }
        else {
            cout << "Invalid choice, try again.\n";
        }
    }
    return 0;
}
