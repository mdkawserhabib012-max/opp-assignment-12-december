
#include<iostream>
using namespace std;
class Complex{         
    private:
    int a, b;

    public:
        void setNumber(int n1, int n2){

              a = n1;
              b = n2;
        }
        
    
        void printNumber(){
            cout<<"Your Number is " << a <<" + " << b <<"i"<<endl ;
        }
    Complex operator +(Complex c){

        Complex temp;
        temp.a = a + c.a;
        temp.b = b + c.b;
        return temp;
    }


};


int main(){
    Complex c1,c2,sum;  
    c1.setNumber(1,4);
    c1.printNumber();

    c2.setNumber(3,7);
    c2.printNumber();

    Complex c3;
    c3=sum;
    sum=c1+c2;    


    
    sum.printNumber();
    return 0;
}
