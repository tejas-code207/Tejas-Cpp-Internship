
#include <iostream>
using namespace std;

void display(string name[], int marks[], int n) {
    for(int i = 0; i < n; i++) {
        cout << "\nName: " << name[i];
        cout << "\nMarks: " << marks[i] << endl;
    }
}

int main() {
    string name[50];
    int marks[50], n, total = 0;
    int high, low;
    float avg;

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "\nEnter student name: ";
        cin >> name[i];

        cout << "Enter marks: ";
        cin >> marks[i];

        total += marks[i];
    }

    high = low = marks[0];

    for(int i = 1; i < n; i++) {
        if(marks[i] > high)
            high = marks[i];

        if(marks[i] < low)
            low = marks[i];
    }

    avg = (float)total / n;

    cout << "\n--- Student Details ---";
    display(name, marks, n);

    cout << "\nAverage Marks: " << avg;
    cout << "\nHighest Marks: " << high;
    cout << "\nLowest Marks: " << low;

    return 0;
}
