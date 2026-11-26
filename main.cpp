#include<iostream>
#include<string>
#include<vector>
#include<fstream>
#include<sstream>
#include<iomanip>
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
        cin>>choice;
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