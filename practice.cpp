#include <iostream>
#include <iomanip>

using namespace std;

void code_of_books(int &type100, int &type200, int &type300, int &type600, int &type700);
void display (int &type100, int &type200, int &type300, int &type600, int &type700, string types[], string description[]);

int main()
{

    string types[5]= {"100", "200", "300",  "600", "700"};
    string description[5]= {"Adventure", "Science Fiction", "Literature", "Epics", "History"};

    cout<< endl << setfill('*') << setw(32) << "*" << endl;
    cout<< "What types of books do you want?" << endl;
    cout<< setw(32) << "*" << endl;
    cout<< "Code" << setfill(' ') << setw(28) << "Description" << endl;

    for(int x= 0; x < 5; x++)
    {

        cout<< endl << types[x] << setfill(' ') << setw(18) << " " << description[x];

    } 
    
    cout<< endl << setfill('*') << setw(32) << "*" << endl;

    cout<< "\nType \'0\' to exit";

    
    
    
    int type100= 0, type200= 0, type300= 0, type600= 0, type700= 0;

    code_of_books(type100, type200, type300, type600, type700);

    display(type100, type200, type300, type600, type700, types, description);


}

void code_of_books(int &type100, int &type200, int &type300, int &type600, int &type700)
{
    int code;

    do
    {

        cout<< "\n\nCode: ";
        cin>> code;

        switch(code)
        {

            case 100:

                    type100= type100 + 1;
                    break;

            case 200:

                    type200= type200 + 1;
                    break;

            case 300:

                    type300= type300 + 1;
                    break;

            case 600:

                    type600= type600 + 1;
                    break;

            case 700:

                    type700= type700 + 1;
                    break;

            case 0:
                    
                    cout<< endl;
                    break;

            default:

                    cout<< "Invalid value";
                    break;
                        
        }

    } while(code != 0);

}

void display(int &type100, int &type200, int &type300, int &type600, int &type700, string types[], string description[])
{

    int catogories[5]= {type100, type200, type300, type600, type700};

    
    cout<< setw(49) << setfill('*') << "*" << endl;
    cout<< "Code" << setw(28) << setfill(' ') << "Descrpition"
        << setw(17) << "Amount";
    
    for(int x= 0; x < 5; x++)
    {

        cout<< endl << types[x] << setfill(' ') << setw(18) << " "; 
        cout<< left << setw(18) << description[x];
        cout<< right << setw(5) <<catogories[x] ;

    } 
    
    cout<< endl << setfill('*') << setw(49) << "*" << endl;


}
