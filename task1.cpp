//#include <iostream>
//#include <iomanip>   // for setprecision
//using namespace std;
//
//// Function to convert grade (A, B, C, etc.) into grade points
//float gradeToPoint(char grade) {
//    switch (toupper(grade)) {
//    case 'A': return 4.0;
//    case 'B': return 3.0;
//    case 'C': return 2.0;
//    case 'D': return 1.0;
//    case 'F': return 0.0;
//    default: return -1; // invalid
//    }
//}
//
//int main() {
//    int n;  // number of courses
//    cout << "Enter number of courses: ";
//    cin >> n;
//
//    float totalCredits = 0, totalGradePoints = 0;
//
//    for (int i = 1; i <= n; i++) {
//        char grade;
//        float credit;
//
//        cout << "\nCourse " << i << ":\n";
//        cout << "Enter grade (A, B, C, D, F): ";
//        cin >> grade;
//
//        cout << "Enter credit hours: ";
//        cin >> credit;
//
//        float gradePoint = gradeToPoint(grade);
//        if (gradePoint == -1) {
//            cout << "Invalid grade entered! Try again.\n";
//            i--; // repeat this course input
//            continue;
//        }
//
//        totalCredits += credit;
//        totalGradePoints += gradePoint * credit;
//
//        cout << "Course " << i << " => Grade: " << grade
//            << " | Grade Point: " << gradePoint
//            << " | Credit Hours: " << credit << endl;
//    }
//
//    float GPA = totalGradePoints / totalCredits;
//
//    cout << fixed << setprecision(2);
//    cout << "\nTotal Credits: " << totalCredits << endl;
//    cout << "Total Grade Points: " << totalGradePoints << endl;
//    cout << "Final CGPA: " << GPA << endl;
//
//    return 0;
//}
