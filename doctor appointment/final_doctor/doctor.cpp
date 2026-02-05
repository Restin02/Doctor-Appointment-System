#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    int op,n;
    do
    {
        system("cls");
    cout<<"\n\t\t\t\tCALENDAR";
    cout<<"\n\tFEBRUARY\t\t\t\t\t2023";
    cout<<"\n\tSUN\tMON\tTUE\tWED\tTHU\tFRI\t SAT";
    cout<<"\n\n\t19\t20\t21\t22\t23\t24\t 25";
    cout<<"\n\nSelect Date: ";
    cin>>op;
    switch(op)
    {
    case 19:

        break;
    case 20:

        break;
    case 21:

        break;
    case 22:

        break;
    case 23:

        break;
    case 24:

        break;
    case 25:

        break;
    default:
        cout<<"\nYou Select Invalid Date....!!!!";

    }
    cout<<"\nConfirm the Date Enter No. 2\nSelect Another Date Enter No.1\nEnter: ";
    cin>>n;
    }while(n==1);
}
