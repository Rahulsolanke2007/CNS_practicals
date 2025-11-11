#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int gcd(int a , int b){
    if(b == 0) return a;

    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int modInverse(int e , int phi){
    for(int i = 0; i < phi; i++){

        if((e*i) % phi == 1){
            return i;
        }
    }
    return 0;
}
int modExp(int base , int exp , int mod){

    int result = 1;
    base = base % mod;

    for(int i = 0; i < exp ; i++){

        result = (result * base ) % mod;
    }
    return result;
}
int main(){
    //step 1 : get the two prime no
    cout << "Enter the two prime nos : "<<endl;
    int p, q;
    cin >> p >> q;
    cin.ignore();

    int e = 2;
    
    //step 2 calculate n
    int n = p * q;
    //step 3 calcuate phi
    int phi = (p-1) * (q-1);

    while( e < phi ){
        if(gcd(e,phi) == 1) break;
        e++;
    }
    //step 4 calculate d
    int d = modInverse(e,phi);

    //step 5 : Display the keys

    cout << "Public key is : " << e << " "<< n << endl;
    cout << "Private key is : "<< d << " "<< n << endl;

    //step6 : Encrypt the message and display
    string msg;
    cout << "Enter the message : ";
    getline(cin , msg);

    vector<int>cipher(msg.length());
    cout << "Encrypting the text ...."<<endl;

    for(int i = 0; i < msg.length(); i++){
        int m = msg[i];
        cipher[i] = modExp(m,e,n);
        cout << cipher[i] << " ";
    }

    // step 7 : Decrypt the message and display
    string decryptedMsg;
    cout << "Decrypting the message ...."<<endl;
    for(int i = 0; i < cipher.size(); i++){
        int c = (char)modExp(cipher[i],d,n);
        decryptedMsg += c;
    }

    cout << "Decrypted Message is " << decryptedMsg << endl;

    return 0;
}
