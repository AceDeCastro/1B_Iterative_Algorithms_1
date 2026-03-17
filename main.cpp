#include <iostream>
#include <stdio.h>
#include <string>
using namespace std;

string toLower(string);

/*Asks a user for a string input using the list of animals provided. Once inputed, the program sends out a message relaying
 *what the user is searching for. It then checks if the input is exit or not. If it is exit the program then breaks
 *the code or stops the code. If the input is not exit the program then comapres the input to the list by adding 1 to i
 *as it then changes what the animal being compared to the input through animals[i]. if the input is not equal to any of
 *the animals inside the list then print "I am sorry this creature is not in our list. Please try again later". If it is
 *found then print "I found it. An "<<animals[i]<<" is a"<<kind[i]<<" and is " (not endangered/endangered) depending on
 *if the bool is true of false.
 */
int main() {
    string animals[] = {"california sea lion", "COMB jelly", "common siphonophore","chambered nautilus", "diatoms","leafy sea dragon", "wolf eel", "sea otter", "flapjack octopus", "peacock mantis shrimp"};
    string a = "marine mammals";
    string b = "invertebrates";
    string c = "plant and algae";
    string d = "fish";
    string e = "octopus and kin";
    string kind[]= {a, e ,b, b,c,d,d,a,e,b};
    string t = "endangered";
    string f = " not endangered";
    bool endanger[] = {false, false,false,true,false,false,false,true,false,false};
    int size = sizeof(animals)/sizeof(animals[0]);
    string input;
    //List out the animals available in the list
    for (int i = 0; i<size;i++) {
        cout<< animals[i]<< endl;

    }
    while (true){
        cout<<"enter a sea creature from the list"<<endl;
        getline(cin,input);

        if ( input == "exit") {
            cout<<"exited"<<endl;
            break;
        }
        cout<<"searching for " << input <<endl;


        int i = 0;
        for (i = 0; i<size;i++) {

            if (toLower(animals[i]) == toLower(input)) {
                cout<<"success"<<endl;
                cout<<"I found it. An "<<animals[i]<<" is a"<<kind[i]<<" and is ";
                if (endanger[i] ) cout << "endangered";
                else cout << "not endangered"<<endl;
                break;

            }

        }

        if (i == size) {
            cout<<"I am sorry this creature is not in our list. Please try again later."<<endl;
        }


    }
}
/*In order to simplify comparing the animal from the input. then change them both to lower cases
 *  ex.
 *      without toLower
 *      comb jelly != Comb Jelly
 *      comb jelly != Comb jelly
 *      with toLower
*       comb jelly == Comb Jelly
 *      comb jelly == Comb jelly
 *      because to lower changes both to lower cases which prevents the differences between upper and lowercases to
 *      cause the program not see them as the same. Although they have the same letter the differences between the
 *      lower and upper cases makes them not equal
 */
string toLower(string original) {
    string returnString = "";
    for (int i = 0; i < original.size(); i++) {
        returnString += tolower(original[i]);
    }
    return returnString;
}