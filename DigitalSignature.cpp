#include <iostream>
#include <string>
#include<bits/stdc++.h>
using namespace std;

int gcd(int a , int b){
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int modInverse(int e , int phi){
    e = e % phi;
    for(int i = 1; i < phi; i++){
        if(((long long)e * i) % phi == 1){
            return i;
        }
    }
    return 0; // indicates not found
}

// Correct parameter order: base, exponent, modulus
int modExp(int base , int exp , int mod){
    long long result = 1;
    long long b = base % mod;

    while(exp > 0){
        if(exp & 1)
            result = (result * b) % mod;
        exp = exp >> 1;
        b = (b * b) % mod;
    }
    return (int) result;
}

int simpleHash(const string& msg) {
    int sum = 0;
    for (char c : msg) {
        if (isalpha((unsigned char)c)) {
            char up = toupper((unsigned char)c);
            sum += (up - 'A');
        }
    }
    return sum % 29;
}

int main() {
    // int p, q;
    // //step 1 : Enter the prime no calculate n , phi ,e 
    // cout << "Enter two primes for Y (p and q): ";
    // cin >> p >> q;

    // int nY = p * q;
    // int phiY = (p - 1) * (q - 1);

    // int eY;
    // do {
    //     cout << "Enter public key e (coprime with phi): ";
    //     cin >> eY;
    // } while (gcd(eY, phiY) != 1);
    // // step 2 : Calcuate d
    // int dY = modInverse(eY, phiY);
    // cout << "Y's keys: Public (n=" << nY << ", e=" << eY << "), Private (d=" << dY << ")\n";

    // // Step 3 : Assume the keys of user X
    // // User X fixed keys
    // int pX = 5, qX = 11;
    // int nX = pX * qX;
    // int phiX = (pX - 1) * (qX - 1);
    // int eX = 7;
    // int dX = modInverse(eX, phiX);

    // cin.ignore();
    // cout << "\nUser X: Enter message (UPPERCASE letters only): ";
    // string message;
    // getline(cin, message);
    // // step 4 : Hash the message 
    // int hash = simpleHash(message);
    // cout << "Message hash: " << hash << endl;

    // //Step 5 : digital sign
    // // Sign: hash^dX mod nX
    // int signature = modExp(hash, dX, nX);
    // cout << "Digital signature: " << signature << endl;

    // // Step 6 : Encrypt and decrypt the message 
    // int cipher[100];
    // cout << "Ciphertext: ";
    // for (int i = 0; i < (int)message.length(); i++) {
    //     int m = message[i] - 'A';
    //     cipher[i] = modExp(m, eY, nY);   // encrypt with Y's public key
    //     cout << cipher[i] << " ";
    // }
    // cout << endl;

    // cout << "\nUser Y: Decrypting message... ";
    // string decrypted = "";
    // for (int i = 0; i < (int)message.length(); i++) {
    //     int m = modExp(cipher[i], dY, nY); // decrypt with Y's private key
    //     decrypted += char(m + 'A');
    // }
    // cout << "Decrypted: " << decrypted << endl;

    // // Step 7 : Verify the signature
    // int hashDecrypted = simpleHash(decrypted);
    // int verifiedHash = modExp(signature, eX, nX); // verify signature with X's public key

    // cout << "Hash from decrypted: " << hashDecrypted << endl;
    // cout << "Hash from signature: " << verifiedHash << endl;

    // if (hashDecrypted == verifiedHash)
    //     cout << "✅ Signature Verified: Integrity & Authenticity confirmed.\n";
    // else
    //     cout << "❌ Signature Mismatch! Message tampered.\n";

    // return 0;

    //step: 1 Enter the prime nos , e , phi , n , d
   int p, q, n, d;
cout << "Enter the prime no 1 : ";
cin >> p;
cout << "Enter the prime no 2 : ";
cin >> q;
cin.ignore();
n = p * q;
int phi = (p - 1) * (q - 1);

int e = 2;
while (e < phi) {
    if (gcd(e, phi) == 1) break;
    e++;
}
d = modInverse(e, phi);

// User X keys
int pX = 5, qX = 11, eX = 7;
int nX = pX * qX;
int phiX = (pX - 1) * (qX - 1);
int dX = modInverse(eX, phiX);

// Get message
string msg;
cout << "Enter the message (UPPERCASE): ";
getline(cin, msg);

int hash = simpleHash(msg);
cout << "Message hash: " << hash << endl;

int sign = modExp(hash, dX, nX);
cout << "Digital signature: " << sign << endl;

// Encrypt message
vector<int> cipher(msg.length());
cout << "Encrypting the message...\nCipher Text: ";
for (int i = 0; i < msg.length(); i++) {
    int m = toupper(msg[i]) - 'A';
    cipher[i] = modExp(m, e, n);
    cout << cipher[i] << " ";
}
cout << endl;

// Decrypt message
string decryptedMsg;
for (int i = 0; i < msg.length(); i++) {
    int c = modExp(cipher[i], d, n);
    decryptedMsg += char(c + 'A');
}
cout << "Decrypted Msg: " << decryptedMsg << endl;

// Verify
int decryptedHash = simpleHash(decryptedMsg);
int dehashed = modExp(sign, eX, nX);

cout << "Hash from decrypted: " << decryptedHash << endl;
cout << "Hash from signature: " << dehashed << endl;

if (decryptedHash == dehashed)
    cout << "✅ Signature verified" << endl;
else
    cout << "❌ Signature not verified" << endl;
return 0;

}
