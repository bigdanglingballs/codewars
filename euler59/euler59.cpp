/*
    Each character on a computer is assigned a unique code and the preferred standard is ASCII (American Standard Code for Information Interchange). For example, uppercase A = 65, asterisk (*) = 42, and lowercase k = 107.

    A modern encryption method is to take a text file, convert the bytes to ASCII, then XOR each byte with a given value, taken from a secret key. The advantage with the XOR function is that using the same encryption key on the cipher text, restores the plain text; for example, 65 XOR 42 = 107, then 107 XOR 42 = 65.

    For unbreakable encryption, the key is the same length as the plain text message, and the key is made up of random bytes. The user would keep the encrypted message and the encryption key in different locations, and without both "halves", it is impossible to decrypt the message.

    Unfortunately, this method is impractical for most users, so the modified method is to use a password as a key. If the password is shorter than the message, which is likely, the key is repeated cyclically throughout the message. The balance for this method is using a sufficiently long password key for security, but short enough to be memorable.

    Your task has been made easy, as the encryption key consists of three lower case characters. Using 0059_cipher.txt (right click and 'Save Link/Target As...'), a file containing the encrypted ASCII codes, and the knowledge that the plain text must contain common English words, decrypt the message and find the sum of the ASCII values in the original text.
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <cctype>

using std::string;
using std::vector;
using std::ifstream;
using std::stringstream;
using std::cout;

bool GetEncrypted(vector<char>& encrypted)
{
    string filePath = "./euler59/0059_cipher.txt";

    ifstream inputFile(filePath);
    if(!inputFile.is_open()) {
        std::cerr << "failed to open " << filePath << "\n";
        return false;
    }

    string fileContent;
    std::getline(inputFile, fileContent);
    inputFile.close();
    stringstream ss(fileContent);

    string number;
    while(std::getline(ss, number, ',')) {
        int num = std::stoi(number);
        encrypted.push_back(static_cast<char>(num));
    }

    return true;
}

void euler59() {
    vector<char> encrypted;

    if(!GetEncrypted(encrypted)) {
        return;
    }

    // print content of 0059_cipher.txt
    /*
    for(int value : encrypted) {
        cout << value << " ";
    }
    cout << "\n";
    */

    // start and end of alphabet
    const int CHAR_START = 97;
    const int CHAR_END = 122;

    for(int i = CHAR_START; i <= CHAR_END; i++) {
        for(int j = CHAR_START; j <= CHAR_END; j++) {
            for(int k = CHAR_START; k <= CHAR_END; k++) {
                char c_i = i;
                char c_j = j;
                char c_k = k;

                string key = string(1, c_i) + c_j + c_k;
                string decryptedMsg = "";

                for(size_t e = 0; e < encrypted.size(); e += 3) {
                    char enc1 = encrypted[e];
                    char enc2 = encrypted[e + 1];
                    char enc3 = encrypted[e + 2];

                    char dec1 = enc1 ^ c_i;
                    char dec2 = enc2 ^ c_j;
                    char dec3 = enc3 ^ c_k;

                    decryptedMsg += string(1, dec1) + string(1, dec2) + string(1, dec3);
                }

                //cout << "decryptedMsg : " << decryptedMsg << "\n";

                if(
                    (decryptedMsg.find(" the ") != string::npos)
                    /* &&
                    (decryptedMsg.find(" of ") != string::npos) */
                    )
                {
                    cout << key << " : " << "\n" << decryptedMsg << "\n";
                    return;
                }
            }
        }
    }
}
