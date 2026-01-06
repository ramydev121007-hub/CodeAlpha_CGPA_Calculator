#include <iostream>
using namespace std;
int main() {
    cout << "CODEALPHA CGPA Calculator\n";
    cout << "==========================\n\n";
    
    int courses;
    cout << "Enter number of courses: ";
    cin >> courses;
    
    double totalCredits = 0;
    double totalPoints = 0;
    
    for(int i = 1; i <= courses; i++) {
        char grade;
        double credits;
        
        cout << "\nCourse " << i << ":\n";
        cout << "Grade (A/B/C/D/F): ";
        cin >> grade;
        grade = toupper(grade);
        
        cout << "Credit hours: ";
        cin >> credits;
        
        double points = 0;
        if(grade == 'A') points = 4.0;
        else if(grade == 'B') points = 3.0;
        else if(grade == 'C') points = 2.0;
        else if(grade == 'D') points = 1.0;
        else points = 0.0;
        
        totalCredits += credits;
        totalPoints += (points * credits);
    }
    
    double cgpa = totalPoints / totalCredits;
    
    cout << "\n\n========= RESULT =========\n";
    cout << "Total Credits: " << totalCredits << endl;
    cout << "CGPA: " << cgpa << endl;
    cout << "==========================\n";
    
    return 0;
}