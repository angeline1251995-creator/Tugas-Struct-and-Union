#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int SIZE = 20;

struct studentType {
    string firstName;
    string lastName;
    int testScore;
    char grade;
};

// Deklarasi fungsi
void getData(studentType s[], int n);
void setGrade(studentType s[], int n);
int findMax(const studentType s[], int n);
void printHighest(const studentType s[], int n, int highest);
void printAll(const studentType s[], int n);

int main() {
    studentType studentList[SIZE];
    int highestScore;

    getData(studentList, SIZE);
    setGrade(studentList, SIZE);
    printAll(studentList, SIZE);

    highestScore = findMax(studentList, SIZE);
    printHighest(studentList, SIZE, highestScore);

    return 0;
}

void getData(studentType s[], int n) {
    cout << "Masukkan data mahasiswa (nama_depan nama_belakang nilai):\n";
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> s[i].firstName >> s[i].lastName >> s[i].testScore;
        while (s[i].testScore < 0 || s[i].testScore > 100) {
            cout << "Nilai tidak valid. Masukkan ulang (0–100): ";
            cin >> s[i].testScore;
        }
    }
}

void setGrade(studentType s[], int n) {
    for (int i = 0; i < n; i++) {
        int score = s[i].testScore;
        if (score >= 90) s[i].grade = 'A';
        else if (score >= 80) s[i].grade = 'B';
        else if (score >= 70) s[i].grade = 'C';
        else if (score >= 60) s[i].grade = 'D';
        else s[i].grade = 'F';
    }
}

int findMax(const studentType s[], int n) {
    int highest = s[0].testScore;
    for (int i = 1; i < n; i++) {
        if (s[i].testScore > highest)
            highest = s[i].testScore;
    }
    return highest;
}

void printAll(const studentType s[], int n) {
    cout << "\nDaftar Nilai Mahasiswa:\n";
    cout << left << setw(15) << "Last Name"
         << setw(15) << "First Name"
         << setw(10) << "Score"
         << "Grade" << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << s[i].lastName
             << setw(15) << s[i].firstName
             << setw(10) << s[i].testScore
             << s[i].grade << endl;
    }
}

void printHighest(const studentType s[], int n, int highest) {
    cout << "\nNilai tertinggi: " << highest << endl;
    cout << "Mahasiswa dengan nilai tertinggi:\n";
    for (int i = 0; i < n; i++) {
        if (s[i].testScore == highest)
            cout << s[i].lastName << ", " << s[i].firstName << endl;
    }
}
