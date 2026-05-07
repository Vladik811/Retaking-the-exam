//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main()
//{
//    srand(time(NULL));
//
//    const int marks = 20;
//    int arr1[marks]{};
//    int count, average = 0, option, sum = 0, exam_num = 0;
//    cout << "Enter count of exams: ";
//    cin >> count;
//
//    for (int i = 0; i < count; i++)
//    {
//        while (true) {
//            cout << "Enter mark for exam(1-12): ";
//            cin >> arr1[i];
//            if (arr1[i] > 12 || arr1[i] < 1) {
//                cout << "You must enter number beetwen 1 - 12" << "\n";
//            }
//            else {
//                break;
//            }
//        }
//        
//    }
//
//    bool run = true;
//
//    while (run) {
//
//        cout << "Choose from 1 to 4" << "\n";
//        cout << "1 - Look my marks" << "\n";
//        cout << "2 - Retake exam" << "\n";
//        cout << "3 - Find out if a scholarship is available" << "\n";
//        cout << "4 - Leave" << "\n";
//        cin >> option;
//
//        switch (option) {
//        case 1:
//
//            for (int i = 0; i < count; i++) {
//                cout << "Your marks for exam " << i + 1 << ": " << arr1[i] << "\n";
//            }
//            break;
//        case 2:
//            cout << "Enter number of your exam: ";
//            cin >> exam_num;
//
//            if (exam_num > count) {
//                cout << "No exam with number " << exam_num << "\n";
//                break;
//            }
//
//            while (true) {
//                cout << "Enter mark on which you retake an exam: ";
//                cin >> arr1[exam_num - 1];
//                if (arr1[exam_num - 1] > 12 || arr1[exam_num - 1] < 1) {
//                    cout << "You must enter number beetwen 1 - 12" << "\n";
//                }
//                else {
//                    break;
//                }
//            }
//
//            break;
//        case 3:
//            sum = 0;
//            for (int i = 0; i < count; i++) {
//
//                sum += arr1[i];
//            }
//
//            average = sum / count;
//
//            if (average < 7) {
//                cout << "You must complete this better" << "\n";
//            }
//            else {
//                cout << "Our contralucations your scholarship is available" << "\n";
//                cout << "Your average: " << average << "\n";
//            }
//            break;
//        case 4:
//            run = false;
//            break;
//        default:
//            cout << "You must enter number beetwen 1 - 4";
//            break;
//        }
//    }
//
//
//
//
//
//
//
//
//}
