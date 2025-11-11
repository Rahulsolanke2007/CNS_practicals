#include <iostream>
#include <bits/stdc++.h>
using namespace std;

string encrypt(const string &msg , const string &password ){

    string encryptedMsg = "";
    int passwordLen = password.length();

    for(int i = 0; i < msg.length(); i++){

        int plain = msg[i];
        int key = password[i % passwordLen];
        int runningKey = i + passwordLen;

        char enc = (plain + key) ^ runningKey;
        encryptedMsg += enc;
    }
    cout << encryptedMsg << " ";
    return encryptedMsg;
}
string decrypt(const string&text , const string & password){
    string decryptedMsg = "";
    int passwordLen = password.length();

    for(int i = 0; i < text.length(); i++){
        int enc = text[i];
        int key = password[i % passwordLen];
        int runningKey = i + passwordLen;

        char c = (runningKey ^ enc) - key;
        decryptedMsg += c;
    }
    cout << decryptedMsg << " " << endl;
    return decryptedMsg;
}
int main(){
     string text,key;

    cout << "IT is custom Cipher alogo implementation"<<endl;

    cout << "Enter the text : ";
    getline(cin , text);

    cout << "Enter the password : ";
    getline(cin , key);

    cout << "Encrypted Text : ";
    string enc = encrypt(text,key);
    cout << encrypt(text,key);
    cout << endl;
    cout << "Decrypted Text : ";
    cout << decrypt(enc,key); 
    return 0;
}