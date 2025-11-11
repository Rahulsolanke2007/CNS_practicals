#include<bits/stdc++.h>
using namespace std;

int main() {
    cout << "===== Classical Encryption Techniques =====\n";
    cout << "1. Caesar Cipher\n";
    cout << "2. Monoalphabetic Cipher\n";
    cout << "3. Polyalphabetic (Vigenere) Cipher\n";
    cout << "4. Rail Fence Cipher\n";
    cout << "5. Vernam Cipher\n";
    cout << "Enter your choice (1-5): ";

    int choice;
    cin >> choice;

    cout << "Do you want to Encrypt (E) or Decrypt (D)? ";
    char action;
    cin >> action;
    action = toupper(action);
    cin.ignore();

    switch (choice) {

        // -------------------- 1. Caesar Cipher --------------------
        // case 1: {
        //     string text;
        //     cout << "Enter text: ";
        //     getline(cin, text);
        //     for (auto &c : text) c = toupper(c);
        //     int key;
        //     cout << "Enter key (integer): ";
        //     cin >> key;

        //     string result = "";
        //     for (char c : text) {
        //         if (isalpha(c)) {
        //             if (action == 'E')
        //                 result += (char)((c - 'A' + key) % 26 + 'A');
        //             else
        //                 result += (char)((c - 'A' - key + 26) % 26 + 'A');
        //         } else result += c;
        //     }
        //     cout << "Result: " << result << endl;
        //     break;
        // }
        case 1:{

            cout << "Noraml Ceisar Cipher it is "<<endl;
            string text;
            cout << "Enter the text"<<endl;
            getline(cin , text);
            for(auto &c : text){
                c = toupper(c);
            }
            int key;
            cout<<"Enter the key"<<endl;
            cin >> key;
            string result;

            for(char& c: text){

                if(isalpha(c)){

                    if(action == 'E'){
                        result += (char)((c - 'A' + key) % 26 + 'A');
                    }
                    else{
                        result += (char)((c - 'A' - key) % 26 + 'A');
                    }
                }else{
                    result += c;
                }
            }
            cout << result << endl;
            break;

        }

        // -------------------- 2. Monoalphabetic Cipher --------------------
        // case 2: {
        //     string text, key;
        //     cout << "Enter text: ";
        //     getline(cin, text);
        //     for (auto &c : text) c = toupper(c);

        //     cout << "Enter 26-letter key: ";
        //     getline(cin, key);
        //     for (auto &c : key) c = toupper(c);

        //     if (key.length() != 26) {
        //         cout << "Error: Key must have 26 letters!\n";
        //         break;
        //     }

        //     map<char, char> mp;
        //     char ch = 'A';
        //     for (int i = 0; i < 26; i++) mp[ch++] = key[i];

        //     map<char, char> rev;
        //     for (auto x : mp) rev[x.second] = x.first;

        //     string result = "";
        //     if (action == 'E') {
        //         for (char c : text) result += (isalpha(c) ? mp[c] : c);
        //     } else {
        //         for (char c : text) result += (isalpha(c) ? rev[c] : c);
        //     }

        //     cout << "Result: " << result << endl;
        //     break;
        // }
        case 2: {

            cout << "Monoalphabetic cipher it is "<<endl;
            string text , key;
            cout << "Enter the text : " << endl;
            getline(cin, text);

            for(auto &c : text){
                c = toupper(c);
            }

            cout << "Enter the 26 alphabetic key :  ";
            getline(cin,key);

            if(key.length() != 26){
                cout << "The key must of length 26 ";
                break;
            }

            map<char,char>mpp;
            char ch = 'A';

            for(int i = 0; i < 26; i++) mpp[ch++] = key[i];

            map<char,char>rev;

            for(auto &c : mpp) rev[c.second] = c.first;

            string result;

            if(action == 'E'){
                for(auto & c : text) result += mpp[c];
            }
            else{
                for(auto & c : text) result += rev[c];
            }
            cout << "Final result is : "<< result;
            break;
        }

        // -------------------- 3. Vigenere Cipher --------------------
        // case 3: {
        //     string text, key;
        //     cout << "Enter text: ";
        //     getline(cin, text);
        //     for (auto &c : text) c = toupper(c);

        //     cout << "Enter key: ";
        //     getline(cin, key);
        //     for (auto &c : key) c = toupper(c);

        //     string result = "";
        //     int j = 0;

        //     for (char c : text) {
        //         if (isalpha(c)) {
        //             int shift = key[j] - 'A';
        //             if (action == 'E')
        //                 result += (char)((c - 'A' + shift) % 26 + 'A');
        //             else
        //                 result += (char)((c - 'A' - shift + 26) % 26 + 'A');
        //             j = (j + 1) % key.length();
        //         } else result += c;
        //     }

        //     cout << "Result: " << result << endl;
        //     break;
        // }
        case 3 : {
            cout << "Vignere Cipher it is" << endl;

            string text, key;
            cout << "Enter the text : ";
            getline(cin, text);

            for(auto & c : text){
                c = toupper(c);
            }

            cout << "Enter the key : ";
            getline(cin , key);

            int j = 0;
            string result;

            for(char c : text){
                int shift = key[j] + 'A';
                if(isalpha(c)){
                    if(action == 'E'){
                    result += ((c-'A' + shift)%26 + 'A');
                    }
                    else{
                        result += ((c-'A' - shift) % 26 + 'A');
                    }
                }
                else{
                    result += c;
                }
                j = (j + 1) % key.length();
            }
            cout << " The final result is " << result ; 

        }

        // -------------------- 4. Rail Fence Cipher --------------------
        case 4: {
            string text;
            cout << "Enter text: ";
            getline(cin, text);
            text.erase(remove(text.begin(), text.end(), ' '), text.end());

            int rails;
            cout << "Enter number of rails: ";
            cin >> rails;

            if (action == 'E') {
                // vector<string> fence(rails, "");
                // int row = 0, dir = 1;

                // for (char c : text) {
                //     fence[row] += c;
                //     row += dir;
                //     if (row == 0 || row == rails - 1) dir *= -1;
                // }

                // string result = "";
                // for (auto &r : fence) result += r;
                // cout << "Result: " << result << endl;

                vector<string>fence(rails,"");
                int row = 0; int dir = 1;

                for(auto &c : text){
                    fence[row] += c;
                    row += dir;
                    if(row == 0 || row == rails -1) dir *= -1;
                }
                string result;
                for(auto &r : fence){
                    result += r;
                }
                cout << result << " ";

            } else {
                int len = text.length();
                vector<vector<bool>> mark(rails, vector<bool>(len, false));
                int row = 0, dir = 1;

                for (int i = 0; i < len; i++) {
                    mark[row][i] = true;
                    row += dir;
                    if (row == 0 || row == rails - 1) dir *= -1;
                }
                vector<vector<char>> rail(rails, vector<char>(len, '\n'));
                int idx = 0;
                for (int i = 0; i < rails; i++)
                    for (int j = 0; j < len; j++)
                        if (mark[i][j]) rail[i][j] = text[idx++];

                string result = "";
                row = 0, dir = 1;
                for (int i = 0; i < len; i++) {
                    result += rail[row][i];
                    row += dir;
                    if (row == 0 || row == rails - 1) dir *= -1;
                }
                cout << "Result: " << result << endl;
            }
            break;
        }

        // -------------------- 5. Vernam Cipher --------------------
        // case 5: {
        //     string text, key;
        //     cout << "Enter text: ";
        //     getline(cin, text);
        //     for (auto &c : text) c = toupper(c);

        //     cout << "Enter key (same length): ";
        //     getline(cin, key);
        //     for (auto &c : key) c = toupper(c);

        //     if (text.length() != key.length()) {
        //         cout << "Error: key length must match text length!\n";
        //         break;
        //     }

        //     string result = "";
        //     for (int i = 0; i < text.length(); i++) {
        //         if (isalpha(text[i])) {
        //             char c = (char)(((text[i] - 'A') ^ (key[i] - 'A')) + 'A');
        //             result += c;
        //         } else result += text[i];
        //     }

        //     cout << "Result: " << result << endl;
        //     break;
        // }
        case 5:{
            cout << "Its the vernam cipher bro"<<endl;
            string text, key;

            cout << "Enter the text : ";
            getline(cin , text);
            for(char &c : text) c = toupper(c);

            cout << "Enter the key : ";
            getline(cin , key);

            for(auto &c : key) c = toupper(c);

            if(text.length() != key.length()){
                cout << "Both must of the same length ";
            }

            string result = "";

            for(int i = 0; i < text.length(); i++){

                if(isalpha(text[i])){
                    result += (char)(((text[i]-'A') ^ (key[i]-'A')) + 'A');
                }
                else{
                    result += text[i];
                }
            }

            cout << "Result is " << result ;
            break;
        }

        default: cout << "Invalid choice!\n";
    }

    return 0;
}
