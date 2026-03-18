#include <iostream>
#include <fstream>
#include <sstream>
#include <algorithm>
using namespace std;

string Reverse(string str) {
    reverse(str.begin(), str.end());
    return str;
}

int countVowels(string str) {
    int count = 0;
    for (char c : str) {
        c = tolower(c);
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') count++;
    }
    return count;
}

int countWords(string str) {
    stringstream ss(str);
    string word;
    int count = 0;
    while (ss >> word) count++;
    return count;
}

string capitalizeSecondLetter(string str) {
    stringstream ss(str);
    string word, result = "";

    while (ss >> word) {
        if (word.length() >= 2) {
            word[1] = toupper(word[1]);
        }
        result += word + " ";
    }

    return result;
}

int main() {
    ifstream file("Data.txt");
    string fileData;

    getline(file, fileData);
    file.close();

    cout << "File content: " << fileData << endl;

    cout << "Vowels: " << countVowels(fileData) << endl;
    cout << "Words: " << countWords(fileData) << endl;

    cout << "Reversed: " << Reverse(fileData) << endl;

    cout << "Second letter capitalized: "
         << capitalizeSecondLetter(fileData) << endl;

    return 0;
}