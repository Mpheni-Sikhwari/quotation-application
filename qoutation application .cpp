// ITPPA Question 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main()
{
    string studentNumber;
    string studentName;
    string selectedMembership = "";
    int membership = 0;
    int numberMonths = 0;
    const int basicA = 220;
    const int activeP = 350;
    const int completeW = 480;
    const int assessment = 180;
    const double discount1 = 0.07;
    const double discount2 = 0.12;
    double memberSubT = 0.0;
    double finalA = 0.0;
    double discount = 0.0;
    double assessmentFee = 0.0;
    int monthlyF = 0;

    cout << "Enter student number\n";
    cin >> studentNumber;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter student name\n";
    getline(cin, studentName);

    cout << "1: Basic Access - R220\n";
    cout << "2: Active Plus - R350\n";
    cout << "3: Complete Wellness - R480\n";
    cout << "Select Membership\n";
    cin >> membership;

    switch (membership)
    {
    case 1:
        monthlyF = basicA;
        selectedMembership = "Basic Access";
        cout << "Basic Access\n";
        break;
    case 2:
        monthlyF = activeP;
        selectedMembership = "Active Plus";
        cout << "Active Plus\n";
        break;
    case 3:
        monthlyF = completeW;
        selectedMembership = "Complete Wellness";
        cout << "Complete Wellness\n";
        break;
    default:
        cout << "Invalid Membership\n";
        return 0;
    }

    cout << "Select number of months (1-6)\n";
    cin >> numberMonths;

    if (numberMonths < 1 || numberMonths > 6)
    {
        cout << "Invalid Option\n";
        return 0;
    }

    switch (numberMonths)
    {
    case 1:
        cout << "1 Month\n";
        break;
    case 2:
        cout << "2 Months\n";
        break;
    case 3:
        cout << "3 Months\n";
        break;
    case 4:
        cout << "4 Months\n";
        break;
    case 5:
        cout << "5 Months\n";
        break;
    case 6:
        cout << "6 Months\n";
        break;
    }

    memberSubT = monthlyF * numberMonths;

    if (numberMonths >= 3 && numberMonths <= 5)
    {
        discount = memberSubT * discount1;
    }
    else if (numberMonths == 6)
    {
        discount = memberSubT * discount2;
    }

    char choiceA = ' ';
    cout << "Do you want a fitness assessment (Y or N)?\n";
    cin >> choiceA;

    switch (choiceA)
    {
    case 'Y':
    case 'y':
        cout << "Fitness assessment\n";
        finalA = memberSubT - discount + assessment;
        break;
    case 'N':
    case 'n':
        cout << "No fitness assessment\n";
        finalA = memberSubT - discount;
        break;
    default:
        cout << "Invalid Option\n";
        finalA = memberSubT - discount;
        break;
    }

    cout << "========VUKAFIT MEMBERSHIP QUOTATION===========\n";
    cout << "Student: " << studentNumber << " " << studentName << "\n";
    cout << "Membership: " << membership << "\n";
    cout << "Months: " << numberMonths << "\n";
    cout << "Monthly Fee: " << monthlyF << "\n";
    cout << "Subtotal: " << memberSubT << "\n";
    cout << "Discount: " << discount << "\n";
    cout << "Assessment: " << assessment << "\n";
    cout << "Final Amount: " << finalA << "\n";

    return 0;
}
