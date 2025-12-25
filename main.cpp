#include <iostream>
#include <string>
using namespace std;

class Student{
    public:
       string name;
       int age;
       int rollNumber;
       
       void addStudent(){
        cout<<"Enter student name\n";
        cin>>name;
        cout<<"Enter student Age\n";
        cin>>age;
        cout<<"Enter student Roll-NO\n";
        cin>>rollNumber;
       }

       void display(){
        cout<<"Name   :"<<name<<endl;
        cout<<"Age    :"<<age<<endl;
        cout<<"Roll-NO:"<<rollNumber<<endl;
        cout<<"-----------------------------\n";
       }

};

int main(){
     Student s[20];
     int count=0,choice;

     do
     {
        cout<<"Student Admission form\n";
        cout<<"1.Add student\n";
        cout<<"2.Display student\n";
        cout<<"3.Search Student\n";
        cout<<"4.Exit\n";
        cout<<"Enter a Choice\n";
        cin>>choice;

        switch(choice){
             case 1:
              s[count].addStudent();
              count++;
              break;
             case 2:
              for(int i=0;i<count;i++){
                s[i].display();
              } 
              break;
             case 3:
             {
                int roll,isfound=0;
                cout<<"Enter the rollnumber to find\n";
                cin>>roll;
                for(int i=0;i<count;i++){
                    if(s[i].rollNumber==roll){
                        s[i].display();
                        isfound=1;
                        break;
                    }
                }
                if(isfound==0){
                    cout<<"The user is not found\n";
                }
                break;
             } 
             case 4:
               cout<<"Exit the programme\n";
               break;
             default:
               cout<<"Enter valid choice\n";  
             
        }
     } while (choice!=4);
     return 0;
     
}