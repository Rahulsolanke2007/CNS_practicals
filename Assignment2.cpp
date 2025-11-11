#include<bits/stdc++.h>
#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;

int gcd(int a , int b){
    if(b == 0) return a;

    while( b != 0){

        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int modInverse(int e , int phi){

    for(int i = 0; i < phi; i++){
        if((e*i) % phi == 1) return i;
    }
    return 0;
}
int powerMod(int base , int exp , int mod){

    // int result = 1;
    // base = base % mod;

    // for(int i = 0; i < exp ; i++){

    //     result = (result * base) % mod;
    // }
    // return result;
    int result = 1;
    base = base % mod;

    while(exp > 0){

        if((exp % 2 ) == 1){
            result = (result * base) % mod;
        }
        exp = exp / 2;
        base = (base * base) % mod;
    }
    return result;
}

int main(){

    //step 1 : enter the prime nos
    int p , q;
    cout << "Enter the first prime Number : ";
    cin >> p;

    cout << "Enter the second prime number : ";
    cin >> q;

    cin.ignore();

    //step2 : calculate n , phi
    int n = p * q;
    int phi = (p-1)* (q-1);

    auto startKey = high_resolution_clock::now();
    //step 3 : auto select value of e
    int e = 2;
    while(e < phi){
        if(gcd(e,phi) == 1) break;
        e++;
    }
    //step 4 : calculate d
    int d = modInverse(e,phi);
    auto endKey = high_resolution_clock::now();
    auto keyTime = duration_cast<microseconds>(endKey-startKey);
    cout << "Key Generation Time is : "<< keyTime.count()<<endl;
    //step 5 : display public and private keys
    cout << "Public key is : "<< e << " " << n; cout << endl;
    cout << "Private Key is : "<< d << " "<< n; cout << endl;

    auto startEnc = high_resolution_clock::now();
    //step 6 : Encrpyt the msg and display
    string msg;
    cout << "Enter the message : "<<endl;
    getline(cin , msg);

    cout << "Encrypting the msg";
    vector<int>cipher(msg.length());

    for(int i = 0; i < msg.length(); i++){
        int m = msg[i];
        cipher[i] = powerMod(m,e,n);
        cout << cipher[i] << " ";
    }
    auto EndEnc = high_resolution_clock::now();
    auto EncTime = duration_cast<microseconds>(EndEnc-startEnc);
    cout << "This is encryption time : "<<EncTime.count() << endl;
    // step 7 : Decrypting the msg
    string decryptedMsg;

    for(int i = 0; i < cipher.size(); i++){
        int c = (char) powerMod(cipher[i],d,n);
        decryptedMsg += c;
    }

    cout << "Decrypted Message is : " << decryptedMsg; 
    return 0;
}