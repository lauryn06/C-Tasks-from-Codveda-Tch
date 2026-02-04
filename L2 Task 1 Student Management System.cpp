// student_mgmt.cpp
// Simple Student Management System 

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;

const int MAX_STUDENTS = 100;
const string DATA_FILE = "students.txt";

struct Student {
    int id;
    string name;
    float grade;
};

Student students[MAX_STUDENTS];
int studentCount = 0;

// --- Forward declarations ---
void loadRecords();
void saveRecords();
void addStudent();
void displayAll();
int findIndexByID(int id);
void searchStudent();
void updateStudent();
void deleteStudent();
void pause();

int main() {
    loadRecords();
    int choice;
    do {
        cout << "\n=== Student Management System ===\n";
        cout << "1. Add student\n";
        cout << "2. Display all students\n";
        cout << "3. Search student by ID\n";
        cout << "4. Update student by ID\n";
        cout << "5. Delete student by ID\n";
        cout << "6. Save records\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(); // consume newline

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayAll(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: saveRecords(); cout << "Saved.\n"; break;
            case 0: saveRecords(); cout << "Exiting. Records saved to " << DATA_FILE << "\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}

// Load from text file. Each line: id|name|grade
void loadRecords() {
    ifstream fin(DATA_FILE.c_str());
    if (!fin.is_open()) {
        // no file yet
        return;
    }
    string line;
    studentCount = 0;
    while (getline(fin, line) && studentCount < MAX_STUDENTS) {
        if (line.size() == 0) continue;
        stringstream ss(line);
        string idStr, name, gradeStr;

        // parse using '|' separators
        if (!getline(ss, idStr, '|')) continue;
        if (!getline(ss, name, '|')) continue;
        if (!getline(ss, gradeStr, '|')) continue;

        students[studentCount].id = stoi(idStr);
        students[studentCount].name = name;
        students[studentCount].grade = stof(gradeStr);
        studentCount++;
    }
    fin.close();
}

// Save to text file. Each line: id|name|grade
void saveRecords() {
    ofstream fout(DATA_FILE.c_str());
    for (int i = 0; i < studentCount; ++i) {
        fout << students[i].id << "|" << students[i].name << "|" << students[i].grade << "\n";
    }
    fout.close();
}

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Maximum number of students reached.\n";
        return;
    }
    Student s;
    cout << "Enter student ID (integer): ";
    cin >> s.id;
    cin.ignore();
    if (findIndexByID(s.id) != -1) {
        cout << "A student with this ID already exists.\n";
        return;
    }
    cout << "Enter student name (no '|' characters): ";
    getline(cin, s.name);
    cout << "Enter grade (e.g., 75.5): ";
    cin >> s.grade;
    cin.ignore();

    students[studentCount++] = s;
    cout << "Student added.\n";
}

void displayAll() {
    if (studentCount == 0) {
        cout << "No students to display.\n";
        return;
    }
    cout << "\nID\tName\t\tGrade\n";
    cout << "---------------------------------\n";
    for (int i = 0; i < studentCount; ++i) {
        cout << students[i].id << "\t" << students[i].name << "\t\t" << students[i].grade << "\n";
    }
}

int findIndexByID(int id) {
    for (int i = 0; i < studentCount; ++i) {
        if (students[i].id == id) return i;
    }
    return -1;
}

void searchStudent() {
    cout << "Enter ID to search: ";
    int id; cin >> id;
    cin.ignore();
    int idx = findIndexByID(id);
    if (idx == -1) {
        cout << "Student not found.\n";
    } else {
        cout << "Found: ID=" << students[idx].id
             << ", Name=\"" << students[idx].name
             << "\", Grade=" << students[idx].grade << "\n";
    }
}

void updateStudent() {
    cout << "Enter ID to update: ";
    int id; cin >> id;
    cin.ignore();
    int idx = findIndexByID(id);
    if (idx == -1) {
        cout << "Student not found.\n";
        return;
    }
    cout << "Current name: " << students[idx].name << "\n";
    cout << "Enter new name (leave empty to keep): ";
    string newName;
    getline(cin, newName);
    if (newName.size() > 0) students[idx].name = newName;

    cout << "Current grade: " << students[idx].grade << "\n";
    cout << "Enter new grade (or -1 to keep): ";
    float g; cin >> g;
    cin.ignore();
    if (g >= 0.0f) students[idx].grade = g;

    cout << "Record updated.\n";
}

void deleteStudent() {
    cout << "Enter ID to delete: ";
    int id; cin >> id;
    cin.ignore();
    int idx = findIndexByID(id);
    if (idx == -1) {
        cout << "Student not found.\n";
        return;
    }
    // shift left to remove
    for (int i = idx; i < studentCount - 1; ++i) {
        students[i] = students[i + 1];
    }
    studentCount--;
    cout << "Student deleted.\n";
}

void pause() {
    cout << "Press Enter to continue...";
    cin.ignore();
}