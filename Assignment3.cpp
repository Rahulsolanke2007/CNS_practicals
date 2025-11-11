// #include <iostream>
// #include <string>
// using namespace std;

// // string encryptText(const string &text, const string &password) {
// //     string encrypted = "";
// //     int pwdLen = password.length();

// //     for (int i = 0; i < text.length(); i++) {
// //         int plain = text[i];
// //         int key = password[i % pwdLen];
// //         int runningKey = i + pwdLen;

// //         int cipherVal = (plain + key) ^ runningKey;
// //         encrypted.push_back((char)cipherVal);
// //     }
// //     return encrypted;
// // }
// string encryptText(const string& text , const string &password){
//     string encryptedText = "";
//     int passwordLen = password.length();

//     for(int i = 0; i < text.length(); i++){

//         int plain = text[i];
//         int key = password[i % passwordLen];
//         int runningKey = i + passwordLen;

//         char cipherVal = (char)((plain + key)^ runningKey);
//         encryptedText.push_back(cipherVal);
//     }
//     return encryptedText;
// }

// // string decryptText(const string &text, const string &password) {
// //     string decrypted = "";
// //     int pwdLen = password.length();

// //     for (int i = 0; i < text.length(); i++) {
// //         int enc = text[i];
// //         int key = password[i % pwdLen];
// //         int runningKey = i + pwdLen;

// //         int plainVal = (enc ^ runningKey) - key;
// //         decrypted.push_back((char)plainVal);
// //     }
// //     return decrypted;
// // }
// string decryptText(const string &text , const string &password){

//     string decryptedText = "";
//     int passwordLen = password.length();

//     for(int i = 0; i < text.length(); i++){

//         int enc = text[i];
//         int key = password[i % passwordLen];
//         int runningKey = i + passwordLen;

//         int plain = (enc ^ runningKey) - key;
//         decryptedText.push_back((char)plain);
//     }
//     return decryptedText;

// }
// int main() {
//     string text, password;

//     cout << "Enter text: ";
//     getline(cin, text);
//     cout << "Enter password: ";
//     getline(cin, password);

//     string encrypted = encryptText(text, password);
//     cout << "Encrypted: " << encrypted << endl;

//     string decrypted = decryptText(encrypted, password);
//     cout << "Decrypted: " << decrypted << endl;

//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

string encryptText(const string& text , const string & password){

    string encryptedText = "";
    int passwordLen = password.length();

    for(int i = 0; i < text.length(); i++){

        int plain = text[i];
        int key = password[i % passwordLen];
        int runningKey = i + passwordLen;

        int cipherVal = (char)((plain + key) ^ runningKey);
        encryptedText.push_back(cipherVal);
    }
    return encryptedText;
}

string decryptText(const string& text , const string & password){

    string decryptedText = "";
    int passwordLen = password.length();

    for(int i = 0; i < text.length(); i++){

        int enc = text[i];
        int key = password[i % passwordLen];
        int runningKey = i + passwordLen;

        int plain = ((enc ^ runningKey)-key);
        decryptedText.push_back((char)plain);
    }
    return decryptedText;
}
int main(){

    string text,key;

    cout << "IT is custom Cipher alogo implementation"<<endl;

    cout << "Enter the text : ";
    getline(cin , text);

    cout << "Enter the password : ";
    getline(cin , key);

    cout << "Encrypted Text : ";
    string enc = encryptText(text,key);
    cout << encryptText(text,key);
    cout << endl;
    cout << "Decrypted Text : ";
    cout << decryptText(enc,key); 

    return 0;
}
