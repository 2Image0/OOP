#include<iostream>
#include<fstream>
using namespace std;
class Student
{
    string name;
    int roll;
    string address;
    public:
    void getdata()
    {
        cout<<"Enter name: ";
        getline(cin,name);
        cout<<"Enter roll: ";
        cin>>roll;
        cin.ignore();
        cout<<"Enter address: ";
        getline(cin,address);
    }
    void display()
    {
        cout<<"Name:"<<name<<"  "<<"Roll: "<<roll<<"  "<<"Address: "<<address<<endl;
    }
};
int main()
{
    Student s[100];
    int i,n,ch;
    cout<<"Enter the number of students: ";
    cin>>n;
    cin.ignore();
    while (1)
    {
        cout<<"\n1.Insert to file\n2.Get from file\n3.Exit\nWhat do you want to perform?";
        cin>>ch;
        cin.ignore();
        switch(ch)
        {
            case 1:
            {
            ofstream out("D:\\student.txt");
            for(i=0;i<n;i++)
            {
            cout<<"_____________________________"<<endl;
            cout<<"Enter the record of "<<i+1<<" student: "<<endl;
            s[i].getdata();
            out.write((char *)&s[i],sizeof s[i]);
            }
            out.close();
            break;
        }
            case 2:
            {
            ifstream in("D:\\student.txt");
            i=0;
            cout<<"The records of students are:"<<endl;
            while(in.read((char *)&s[i],sizeof s[i]))
            {
                s[i].display();
                i++;
            }
            in.close();
            break;
        }
            case 3:
            {
                exit(1);
            }
            default:
            {
            cout<<"Enter a valid choice.";
        
            }
        }

    }
    return 0;
}

