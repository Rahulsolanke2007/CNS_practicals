#include <iostream>
using namespace std;

using ull = unsigned long long;

int modExp(int base , int exp , int mod){

    long long result = 1;
    base = base % mod;

    while(exp > 0){

        if((exp % 2) == 1) result = (result * base) % mod;
        exp = exp / 2;
        base = (base * base) % mod;
    }
    return result;
}

int main(){

    int p , g , a , b , c;

    cout << "Enter the prime number"; cin >> p;
    cout << "Enter the generator"; cin >> g;
    cout <<"Enter the private key of A" ; cin >> a;
    cout <<"Enter the private key of B"; cin >> b;
    cout << "Enter the private key of C"; cin >> c;

    ull A_pub = modExp(g,a,p);
    ull B_pub = modExp(g,b,p);
    ull C_pub = modExp(g,c,p);

    while(true){

        cout << "Choice 1 : Noraml dp hellman"; cout << endl;
        cout << "choice 2 : MITM";

        int ch;
        if(!(cin >> ch)) break;

        if(ch == 1){

            ull sA = modExp(B_pub,a,p);
            ull sB = modExp(A_pub,b,p);

            if(sA == sB) cout << "Keys exchanged";
            else cout << "Fail to exchange keys";
        }
        if(ch == 2){
             ull sA_C = modExp(C_pub,a,p);// A with c
             ull sB_C = modExp(C_pub,b,p);// B with C
             ull C_A = modExp(A_pub,c,p);// C with A
             ull C_B = modExp(B_pub,c,p);// C with B

             if(sA_C == C_A && sB_C == C_B){
                cout << "MITM successfully happened";
             }
        }
        
    }

    return 0;

}