#include <iostream>
using namespace std;

int main(){
    int score[5];
    int sum = 0;
    for (int i = 0; i < 5; i++){
        cout << "insert the score" << endl;
        cin >> score[i];
    }
    for (int i = 0;i < 5; i++){
        cout << score[i]<< " ";
        sum = sum + score[i];
        cout << endl;
         
    }
    double avg = sum / 5.0;
    cout << "Sum" << " " <<sum << endl;
    cout << "Avg" << " " <<avg << endl;
   
    if (sum >= 85) {
        cout << "Grade A+" << endl;
    } else if (sum >= 80) {
        cout << "Grade A" << endl;
    } else if (sum >= 70) {
        cout << "Grade B" << endl;
    } else if (sum >= 60) {
        cout << "Grade C" << endl;
    } else if (sum >= 50) {
        cout << "Grade D" << endl;
    } else {
        cout << "Grade F" << endl;
    }
    return 0;
}