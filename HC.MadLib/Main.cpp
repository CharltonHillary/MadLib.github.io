//Hillary Charlton
//Assignment 3 - Mad Lib

#include <iostream> /
#include <conio.h> 

using namespace std;

struct Entry {
    string type; // description of the word to enter
    string input; // user's answer
};

int main()
{
    //array 
    const int ENTRY_AMOUNT = 15;
    Entry entries[ENTRY_AMOUNT] =
    {
        { "a person's name", ""},
        { "a noun", ""},
        { "an adjective (feeling)", ""},
        { "an animal", ""},
        { "a verb (present tense)", ""},
        { "a color", ""},
        { "a verb (ending in ing)", ""},
        { "an adverb (ending in ly)", ""},
        { "a number", ""},
        { "a measure of time", ""},
        { "a color", ""},
        { "an animal", ""},
        { "a number", ""},
        { "a silly word", ""},
        { "a noun (plural)", ""}
    };

    // prompt user for entries
    for (int i = 0; i < ENTRY_AMOUNT; i++)
    {
        cout << "\n" << (i + 1) << ". Enter " << entries[i].type << ": ";
        cin >> entries[i].input; //store input

    }
            string strChoice;
            int intChoice;
            // prompt user to change answer
                do
                {
                    cout << "\nDo you want to fix any mistakes? (y/n): ";
                    cin >> strChoice;

                    if (strChoice == "y")
                    {
                        cout << "\nWhich entry would you like to fix? (1-15): ";
                        cin >> intChoice;
                        cout << "\nEnter " << entries[intChoice - 1].type << ":";
                        cin >> entries[intChoice - 1].input; //overwrite old answer
                    }

                } while (strChoice == "y");

                // display mad lib story
                cout << "\nYour Mad Lib: \n";
                cout << "This weekend I am going camping with " << entries[0].input << ".\n";
                cout << "I packed my lantern, sleeping bag, and " << entries[1].input << ".\n";
                cout << "I am " << entries[2].input << " we might see a " << entries[3].input << " , they are kind of dangerous.\n";
                cout << "We are going to hike, fish, and " << entries[4].input << ".\n";
                cout << "I have heard that the " << entries[5].input << " lake is great for " << entries[6].input << ".\n";
                cout << "Then we will " << entries[7].input << " hike through the forest for " << entries[8].input << " " <<  entries[9].input << ".\n";
                cout << "If I see a " << entries[10].input << " " << entries[11].input << " while hiking, I am going to bring it home as a pet!\n";
                cout << "At night we will tell " << entries[12].input << " " << entries[13].input << " stories and roast " << entries[14].input << " around the campfire!";
 
    (void)_getch();
    return 0;
}



