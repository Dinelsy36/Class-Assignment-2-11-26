
#include <iostream>

using namespace std;

int main(){
    string role;
    char hasPermit;
    int hour;
    
    cout << "Enter role (student/faculty/visitor): ";
    cin >> role;
    
    if (role == "student"){
        cout << "Does the student have a valid permit? (y/n): ";
        cin >> hasPermit;
    }
    
    cout << "Enter hour (0-23): ";
    cin >> hour;
    
    if (hour < 0 || hour > 23){
        cout << "Invalid time entered. " << endl;
    }
    
    else if (role == "student" && hasPermit == 'y'){
        cout << "Access granted to student parking. " << endl;
    }
    else if (role == "faculty"){
        cout << "Access granted to faculty parking. " << endl;
    }
    else if (role == "visitor" && hour < 18){
        cout << "Visitor parking allowed before 6 PM. " << endl;
    } else {
        cout << "Parking access denied. " << endl;
    }
    return 0;
}