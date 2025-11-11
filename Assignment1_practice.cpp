#include<iostream>
#include<bits/stdc++.h>
using namespace std;

string genKey(int length){
    string result = "";
    for(int i = 0; i < length; i++){
        char c = rand()%256;
        result += c;
    }
    return result;
}
string otp(string message , string key){
    string result = "";
    for(int i = 0; i < message.length(); i++){
        result += (message[i]) ^ (key[i]);
    }
    return result;
}
int main(){

    cout<<"Assignment 1 "<< endl;
    cout<<"Choice 1 : Ceisar Cipher"<<endl;
    cout<<"Choice 2 : Monoalphabetic"<<endl;
    cout<<"Choice 3 : Polyalphabetic"<<endl;
    cout<<"Choice 4 : Vernam Cipher"<<endl;
    cout<<"Choice 5 : One Time Pad Cipher"<<endl;

    int choice;
    cout << "Enter your choice : ";
    cin >> choice;
    char action;
    cout << "Do you want to Encrypt or Decrypt ? : ";
    cin >> action;
    cin.ignore();

    switch(choice){

        case 1 :{

            cout << "Normal Ceisar Cipher it is : "<<endl;
            string text;
            int key;
            cout << "Enter the text : ";
            getline(cin,text);
            cout << endl;
            for(auto c : text){
                c = toupper(c);
            }

            cout<< "Enter the key : ";
            cin >> key;
            string result;
            for(auto &c : text){

                if(isalpha(c)){

                    if(action == 'E'){
                        result += (char)((c + 'A' + key) % 26 + 'A');
                    }
                    else{
                        result += (char)((c+'A'-key)% 26 + 'A');
                    }
                }
                else{
                    result += c;
                }
            }
            cout << "The result is : "<<result<<" " << endl;
            break;
        }
        case 2: {

            cout << "Monoalphabetic Cipher it is "<<endl;
            string text,key;
            cout << "Enter the text to be encrypted : ";
            getline(cin,text);
            for(auto & c : text){
                c = toupper(c);
            }
            cout<<"Enter the key : ";
            getline(cin,key);
            for(auto &c : key){
                c = toupper(c);
            }
            if(key.length() != 26){
                cout<<"Enter the valid key";
            }

            map<char,char>mpp;
            char ch = 'A';
            for(int i = 0; i < 26; i++){
                mpp[ch++] = key[i]; 
            }

            map<char,char>rev;
            for(auto & c : mpp){
                rev[c.second] = c.first;
            }

            string result;
            for(auto &c : text){
                if(isalpha(c)){
                    if(action == 'E'){
                        result += mpp[c];
                    }
                    else{
                        result += rev[c];
                    }
                }
                else{
                    result += c;
                }
            }
            cout << "The final result is : "<<result;
            break;
        }
        case 3:{
            cout << "Polyalphabetic cipher it is "<<endl;
            string text,key;
            cout << "Enter the text to be encrypted : ";
            getline(cin,text);
            for(auto &c : text){
                c = toupper(c);
            }

            cout<<"Enter the key to be of same length : ";
            getline(cin,key);
            for(auto &c : key){
                c = toupper(c);
            }

            if(key.length() != text.length()){
                cout << "Please enter both to be of same length : "<<endl;
            }

            int j = 0;
            string result;

            for(int i = 0; i < text.length(); i++){
                if(isalpha(text[i])){
                    int shift = (j) % key.length();
                    if(action == 'E'){
                        result += (char)((text[i] + 'A' + shift)%26 + 'A');
                    }
                    else{
                        result += (char)((text[i] + 'A' - shift) % 26 + 'A');
                    }
                }
                else{
                    result += text[i];
                }

                j = (j + 1) % key.length();
            }
            cout << "Result is : "<< result;
            break;
        }
        case 4 :{
            cout << "Vernam Cipher it is : "<<endl;
            string text,key;
            cout << "Enter the text : ";
            getline(cin,text);
            cout << endl;
            for(auto &c : text){
                c = toupper(c);
            }

            cout<<"Enter the key : ";
            getline(cin,key);
            for(auto &c : key){
                c = toupper(c);
            }

            if(key.length() != text.length()){
                break;
            }

            string result;
            for(int i = 0; i < text.length(); i++){
                if(isalpha(text[i])){
                    result += (char)(((text[i] - 'A') ^ (key[i] - 'A'))+'A');
                }
                else{
                    result += text[i];
                }
            }
            cout << "The final result is : "<< result;
            break;
        }
       case 5: {
    cout << "One Time Pad it is" << endl;

    string message;
    cout << "Enter the message: ";
    getline(cin, message);

    string result;
    if (action == 'E') { // Encryption
        string key = genKey(message.length());
        result = otp(message, key);

        cout << "Encrypted message: " << result << endl;
        cout << "Key (keep it safe!): " << key << endl;
    } 
    else if (action == 'D') { // Decryption
        string key;
        cout << "Enter the key: ";
        getline(cin, key);

        result = otp(message, key);
        cout << "Decrypted message: " << result << endl;
    }
    break;
}

    }
    
}