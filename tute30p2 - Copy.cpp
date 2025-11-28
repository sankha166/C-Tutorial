#include<iostream>
#include<cmath>
using namespace std;

class point
{   
    int x,y;
    public:
        point(int a,int b){
            x=a;
            y=b;
        }
        void display(void){
            cout<<"The point is:("<<x<<","<<y<<")"<<endl;
        }
        friend int distance(point,point);

};
int distance(point p1,point p2){
    float d;
    d=sqrt(pow((p1.x-p2.x),2)+pow((p1.y-p2.y),2));
    cout<<"Distance between two point is:"<<d<<endl;
    return d;
}
int main(){
    point p1(1,1),p2(4,6);
    p1.display();
    p2.display();
    distance(p1,p2);
    
    return 0;
}