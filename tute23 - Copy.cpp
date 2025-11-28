#include<iostream>
using namespace std;

class shop{
    int itemid[100];
    int itemprice[100];
    int counter;
    public:
        void initCounter(void){
            counter=0;
        }
        void displayprice(void);
        void setprice(int);
};
void shop :: setprice(int n){
    for(int i=0;i<n;i++){
        cout<<endl<<"Enter the id of "<<counter+1<<".no item :";
        cin>>itemid[counter];
        cout<<endl<<"Enter the price of item:";
        cin>>itemprice[counter];
        counter++;
    }
}
void shop::displayprice(void){
    for (int i = 0; i < counter; i++)
    {
      cout<<endl<<"The price of the item(ID-"<<itemid[i]<<") is:"<<itemprice[i];
    }
    
}
int main(){
    int n;
    cout<<endl<<"Enter the total number of product you want to add:";
    cin>>n;
    shop fkart;
    fkart.initCounter();
    fkart.setprice(n);
    fkart.displayprice();
    
    return 0;
}