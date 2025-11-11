#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int modExp(int base , int exp , int mod){

    int result = 1;
    base = base % mod;

    while(exp > 0){

        if((exp % 2 == 1)){
            result = (result * base) % mod;
        }
        exp = exp / 2;
        base = (base * base) % mod;
    }
    return result;
}

int main(){

    int p , a , b , c , g;

    cout << "Enter the prime modulus : " ;   cin >> p;
    cout << "Enter the generator : ";        cin >> g;
    cout << " Enter the A's private key : "; cin >> a;
    cout << " Enter the B's private key : "; cin >> b;
    cout << " Enter the C's private key : "; cin >> c;

    int A_pub = modExp(g,a,p);
    int B_pub = modExp(g,b,p);
    int C_pub = modExp(g,c,p);

    cout << "A's public key is : " << A_pub << endl;
    cout << "B's public key is : " << B_pub << endl;
    cout << "C's public key is : " << C_pub << endl;

    while(true){
        cout << "Diffie-Hellman and MITM algorithm : " << endl;
        cout << "Choice 1: Normal Diffie hellman algo : " << endl;
        cout << "Choice 2 : MITM attack " << endl;
        cout << "Exit :" << endl;

        int choice;
        if(!(cin >> choice)) break;

        if(choice == 1){
            cout << "Diffie hellman algorithm : "<<endl;
            cout << "A's public key : " << A_pub << endl;
            cout << "B's public key : " << B_pub << endl;
            cout << "C's public key : " << C_pub << endl;

            int s_A = modExp(B_pub,a,p);
            int s_B = modExp(A_pub,b,p);
            cout << s_A << " " << s_B << " "<<endl;
            if(s_A == s_B){
                cout << "The shared secret matched : "<< endl;
            }
            else{
                cout << "Diffie-hellman Failed "<< endl;
            }
            break;
        }
        if(choice == 2){
            cout << "Its MITM attack "<<endl;
            cout << "A's public key : " << A_pub << endl;
            cout << "B's public key : " << B_pub << endl;
            cout << "C's public key : " << C_pub << endl;

            int sA_C = modExp(C_pub,a,p);// A with C
            int sB_C = modExp(C_pub,b,p);// B with C
            int sC_A= modExp(A_pub,c,p);// C with A
            int sC_B = modExp(B_pub,c,p);// C with B
            cout << sA_C << " " << sC_A << " " << sB_C << " " << sC_B << " "<<endl;
            if((sA_C == sC_A) && (sB_C == sC_B)){
                cout << "Man in the middle attack performed : " << endl;
            }
            else{
                cout << "Man in the middle attack failed : " << endl;
            }
            break;
        }
        if(choice == 3){
            cout << "Enter the valid choice : "<<endl;
            break;
        }
    }
    return 0;
}