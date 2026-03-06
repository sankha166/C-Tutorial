#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"\ntell me your age :";
    cin>>age;
    
    // // Selection controle structure: if else-if else ladder
    // if(age <= 17 && age > 0){
    //     cout<<"\nYou are not eligable for voting";
    // }
    // else if(age>18){
    //     cout<<"You are eligable for voting";
    // }
    // else{
    //     cout<<"\nInvalid input. Try again.";
    // }

    //Selection controle structure: switch case statements
    switch (age)
    {
    case 0:    
        cout<<"\nyou are just child now ";
    case 18:    
        cout<<"\nyou are just now adult ";
        break;
    case 30:       
        cout<<"\nyou are now a person";
        break;
    case 45:         
        cout<<"\nyou are now edged person";
        break;
    default:
    cout<<"Nothing for you";
        break;
    }

    return 0;

}
