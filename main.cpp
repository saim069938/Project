#include<iostream>
#include<string>
#include<vector>
#include<fstream>
#include<sstream>
#include<iomanip>
#include<limits>
using namespace std;
struct filerecord
{
    string file_name;
    long file_size;
    int line_count;
    unsigned long long checksum;
};
int main()
{
    filerecord myfile;
    int choice;
    do
    {
        cout<<"1.Add file\n"<<"2.Create baseline\n"<<"3.Check integrity\n"<<"4.Export report\n"<<"5.Exit\n";
        if (!(cin >> choice)) 
        {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        choice = 0;
        }
        switch(choice)

    {
        case 1:
         cout<<"Add selected file";
         break;
        case 2:
         cout<<"Create baseline selected";
         break;
        case 3:
         cout<<"Check integrity selected";
         break;
        case 4:
         cout<<"Export report selected";
         break;
        case 5:
         cout<<"Exit selected";
         break;
        default:
         cout<<"Invalid choice";
    }
    }
    while(choice!=5);
}