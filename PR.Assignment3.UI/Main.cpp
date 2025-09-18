#include <iostream>
#include <string>

using namespace std;

//Paul Reimer - Assignment 3

struct Entry {
    string category;
    string response;
};

int main() {
    Entry entries[] = {
        {"place", ""},
        {"adjective", ""},
        {"noun", ""},
        {"famous person", ""},
        {"verb", ""},
        {"animal", ""}
    };

    int total = sizeof(entries) / sizeof(entries[0]);

    for (int i = 0; i < total; i++) {
        cout << (i + 1) << ". Please enter a " << entries[i].category << ": ";
        cin >> entries[i].response;
    }

    char fixChoice;
    do {
        cout << "\nDo you need to fix a typo or anything? (y/n): ";
        cin >> fixChoice;

        if (fixChoice == 'y' || fixChoice == 'Y') {
            int whichOne;
            cout << "Which word do you want to redo? (1 - " << total << "): ";
            cin >> whichOne;

            if (whichOne > 0 && whichOne <= total) {
                cout << "Enter a new " << entries[whichOne - 1].category << ": ";
                cin >> entries[whichOne - 1].response;
            }
            else {
                cout << "Hmm, that's not a valid number. Try again.\n";
            }
        }

    } while (fixChoice == 'y' || fixChoice == 'Y');

    cout << "\n==== Your Mad Lib ====\n";
    cout << "Yesterday I went to " << entries[0].response
         << " and saw a " << entries[1].response << " " << entries[2].response << ". ";
    cout << "I asked " << entries[3].response
         << " if they wanted to " << entries[4].response
         << ", but they said they were busy walking their pet " << entries[5].response << ".\n";

    return 0;
}
