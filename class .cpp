#include <iostream>
#include <string>
#include <iomanip> 

using namespace std;

int main() {

    string firstName;
    string lastName;
    string fullName;
    string aka;
    string favouriteMeal;
    string favouriteMovie;
    string reason;

    // Input section
    cout << "First name please: ";
    getline(cin, firstName);

    cout << "Last name please: ";
    getline(cin, lastName);

    cout << "Full name please: ";
    getline(cin, fullName);

    cout << "Nickname please: ";
    getline(cin, aka);

    cout << "Favourite meal please: ";
    getline(cin, favouriteMeal);

    cout << "Favourite movie please: ";
    getline(cin, favouriteMovie);

    cout << "Reason for being here: ";
    getline(cin, reason);

    // Display section with border
    cout << "\n=============================================\n";
    cout << fullName<<"'s"<< "| Profile  |\n";
cout << "\n===================================================\n";
cout << "| First name:            " << setw(25) << left << firstName       << "|\n";
cout << "| Last name:             " << setw(25) << left << lastName        << "|\n";
cout << "| Full name:             " << setw(25) << left << fullName        << "|\n";
cout << "| Nickname (AKA):        " << setw(25) << left << aka             << "|\n";
cout << "| Favourite meal:        " << setw(25) << left << favouriteMeal   << "|\n";
cout << "| Favourite movie:       " << setw(25) << left << favouriteMovie  << "|\n";
cout << "| Reason for being here: " << setw(25) << left << reason          << "|\n";
cout << "===================================================\n";

// setw Make this field 20 characters wide, and fill the rest with spaces

    return 0;
}