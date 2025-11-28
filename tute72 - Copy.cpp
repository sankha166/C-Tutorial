#include <iostream>
#include <list>
using namespace std;
//list
void steValue(list<int> &lst){
   list<int>::iterator iter;
   int count=1;
    for (iter = lst.begin(); iter != lst.end(); iter++)
    {
        cout<<"Give the value for "<<count<<" :";
        cin>>*iter;
        count++;
    } 
}

void display(list<int> &lst)
{
    list<int>::iterator iter;
    for (iter = lst.begin(); iter != lst.end(); iter++)
    {
        cout << *iter << " ";
    }
    cout<<endl;
}

int main()
{
    list<int> l1; // list of zero length
    l1.push_back(2);
    l1.push_back(4);
    l1.push_back(5);
    l1.push_back(1);
    l1.push_back(1);
    l1.push_back(6);
    l1.push_back(6);
    display(l1);
    // l1.pop_front();//remove element from front
    // l1.pop_back();//remove element from end
    // l1.remove(61);//remove the element from any position
    //display(l1);

    // //shorting the list
    // l1.sort();
    // display(l1);

    //reverse of list
    //lst1.reverse();
    //display(l1);

    list<int> l2(6); // emptym list of  size 4
    // list<int>::iterator iter;
    // iter=l2.begin();
    // *iter=10;
    // *iter++;
    // *iter=8;
    // *iter++;
    // *iter=9;
    steValue(l2);
    display(l2);

    //meging of list
    cout<<"list-1:"<<endl;
    display(l1);
    l1.swap(l2);//for swaping
    display(l1);
    cout<<"list-2:"<<endl;
    display(l2);
    cout<<"list 1after merging:"<<endl;
    l1.merge(l2);
    l1.sort();
    display(l1);
    l1.reverse();
    display(l1);

    return 0;
}