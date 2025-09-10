#include <iostream>


using namespace std;

int main() {
 int package=99,quantity;
    cout<<"Enter the quantity of package:";
    cin>>quantity;
    if ( quantity>=10 && quantity<20) {
        double discount=0.2;
        double price= quantity*package*(1-discount);
    cout<<"yoy get discount of 20% and ";
        cout<<"Your price:"<<price<<endl;
    }
    else if (quantity>=20 && quantity<50) {
        double discount=0.3;
        double price= quantity*package*(1-discount);
        cout<<"yoy get discount of 30% and ";
        cout<<"Your price:"<<price<<endl;
    }
    else if (quantity>=50 && quantity<100) {
        double discount=0.4;
        double price= quantity*package*(1-discount);

        cout<<"yoy get discount of 40% and ";
        cout<<"Your price:"<<price<<endl;
    }
    else if (quantity>=100) {
        double discount=0.5;
        double price= quantity*package*(1-discount);
        cout<<"yoy get discount of 50% and ";
        cout<<"Your price:"<<price<<endl;
    }
    return 0;
}
