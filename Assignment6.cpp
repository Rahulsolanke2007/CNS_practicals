#include<bits/stdc++.h>

using namespace std;
#include<string>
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

    for(int i = 0; i < phi ; i++){
        if((e*i)%phi == 1) {
            return i;
        }
    }
    return 0;
}

int modExp(int base , int exp , int mod){

    int result = 1;
    base = base % mod;

    while( exp > 0){

        if((exp % 2)== 1) result = (result * base) % mod;
        exp = exp / 2;
        base = ( base * base ) % mod; 
    }
    return result;
}

int simpleHash(string &msg){
    int sum = 0;
    
    for(auto c : msg){
        if(isalpha(c)){
            char up = toupper(c);
            sum += (up-'A');
        }
    }
    return sum % 29;
}
unsigned int simplePseudoHash(const string &msg) { unsigned long long hash = 5381; for (char c : msg) { hash = ((hash << 5) + hash) + c; hash ^= (hash >> 13); hash = hash * 0x5bd1e995; hash &= 0xFFFFFFFF; } return (unsigned int)(hash % 1000003); }

int main(){

    //step 1 : take the user Y all things
    int p1 , p2 , nY , eY ,phiY;
    cout << "Enter the first two prime nos : ";
    cin >> p1 >> p2;
    cin.ignore();
    nY = p1*p2;
    phiY = (p1-1)*(p2-1);
    eY = 2;
    while(eY < phiY){
        if(gcd(eY,phiY) == 1) break;
        eY++;
    }
    int dY = modInverse(eY,phiY);

    //step2 Assume user X keys
    int q1 = 5; int q2 =  11;
    int eX = 7;
    int nX = (q1 * q2);
    int phiX = (q1-1)*(q2-1);
    int dX = modInverse(eX,phiX);

    //step3 : do hash and generate the sign
    string message;
    getline(cin ,message);

    int hash = simpleHash(message);
    int signature = modExp(hash,dX,nX);
    cout << "Generated hash : " << hash << endl;
    cout << "Signature is : " << signature << endl;
    // step 4 : Encryption and decryption of the message
    vector<int>cipher(message.length());
    cout << "Encrypting the message : " << endl;
    for(int i = 0; i < message.length(); i++){

        int m = message[i]-'A';
        cipher[i] = modExp(m,eY,nY);
        cout << cipher[i] << " ";
    }

    string decryptedMsg;
    cout << "Decrypting the message ...."<<endl;
    for(int i = 0; i < cipher.size(); i++){
        int c = modExp(cipher[i],dY,nY);
        decryptedMsg += char(c + 'A');
    }
    cout << "Decrypted Message is : " << decryptedMsg << endl;

    // 5 : Verification of the hashes

    int dehashed = simpleHash(decryptedMsg);
    int verifySignature = modExp(signature,eX,nX);

    cout << "Dehashed : " << dehashed << endl;
    cout << "VerifySign : " << verifySignature << endl;
    if(dehashed == verifySignature){
        cout << "Signature verified"<< endl;
    }
    else{
        cout << "Signature not verified "<< endl;
    }


   return 0;

}