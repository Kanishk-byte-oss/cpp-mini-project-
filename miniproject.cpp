#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
using namespace std;

int main() {
    // Simple password authentication
    cout << "Enter password: ";
    string pwd;
    getline(cin, pwd);
    if (pwd != "1234") return cout << "Access denied!\n", 1;

    cout << "\n===== ONLINE EXAMINATION SYSTEM =====\n";

    // Questions array
    struct Q { string q, a, b, c, d; char ans; } questions[] = {
        {"What is the size of int in C++?", "A) 2 bytes", "B) 4 bytes", "C) 8 bytes", "D) Depends on compiler", 'B'},
        {"Which loop is entry controlled?", "A) for", "B) while", "C) do-while", "D) None", 'A'},
        {"Which symbol is used for single-line comment?", "A) /* */", "B) //", "C) #", "D) <!-- -->", 'B'},
        {"Which keyword is used to define structure?", "A) struct", "B) class", "C) object", "D) define", 'A'},
        {"Which header file is used for input/output in C++?", "A) stdio.h", "B) iostream", "C) conio.h", "D) fstream", 'B'}
    };

    string name;
    char answer;
    int score = 0;

    cout << "Enter your name: ";
    getline(cin, name);

    for (int i = 0; i < 5; i++) {
        cout << "\nQ" << i + 1 << ". " << questions[i].q << endl;
        cout << questions[i].a << "\n" << questions[i].b << "\n" << questions[i].c << "\n" << questions[i].d << endl;
        cout << "Your answer: ";
        cin >> answer;
        if (toupper(answer) == questions[i].ans) score++;
    }

    cout << "\n===== RESULT =====\n";
    cout << "Name: " << name << "\nScore: " << score << "/5\n";

    ofstream file("result.txt");
    file << "Name: " << name << "\nScore: " << score << "/5\n";
    file.close();

    cout << "Result saved in result.txt\n";
    return 0;
}