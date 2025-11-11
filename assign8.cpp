#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

// Encrypt/Decrypt pixel value
unsigned char shiftPixel(unsigned char val, int shift, bool encrypt) {
    if (encrypt)
        return (val + shift) % 256;
    else
        return (val - shift + 256) % 256;
}

void processImage(string inputFile, string outputFile, int shift, bool encrypt) {
    ifstream in(inputFile);
    ofstream out(outputFile);

    if (!in) {
        cout << "❌ Error: Cannot open input image\n";
        return;
    }

    string format;
    int width, height, maxVal;
    
    in >> format >> width >> height >> maxVal;
    out << format << "\n" << width << " " << height << "\n" << maxVal << "\n";

    vector<unsigned char> pixels(3);
    int val;

    while (in >> val) {
        unsigned char pixel = val;
        pixel = shiftPixel(pixel, shift, encrypt);
        out << (int)pixel << "\n";
    }

    cout << (encrypt ? "✅ Encrypted" : "✅ Decrypted") 
         << " image saved as " << outputFile << endl;
}

int main() {
    cout << "---- Image Caesar Cipher ----\n";
    cout << "1. Encrypt Image\n2. Decrypt Image\nChoice: ";
    int c; cin >> c;

    string inFile, outFile;
    int shift;

    cout << "Enter PPM image file name: ";
    cin >> inFile;
    cout << "Enter shift (1-255): ";
    cin >> shift;

    if (c == 1) {
        outFile = "encrypted.ppm";
        processImage(inFile, outFile, shift, true);
    } 
    else if (c == 2) {
        outFile = "decrypted.ppm";
        processImage(inFile, outFile, shift, false);
    }
    else {
        cout << "❌ Invalid option\n";
    }

    return 0;
}
