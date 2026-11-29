zadanie 03p
#include <iostream>
using namespace std;
int main() {
    cout << "Dostepne rangi: poddany, giermek, rycerz, mag, krolowa" << endl;
    cout<<"podaj range"<<endl;
    string ranga;
    cin>>ranga;
    int poziom=0;
    if(ranga=="poddany"){
        poziom=1;      
    }
    else if(ranga=="giermek"){
        poziom=2;      
    }
    else if(ranga=="rycerz"){
        poziom=3;
    }
    else if(ranga=="mag"){
        poziom=4;
    }
    else if(ranga=="krolowa"){
        poziom=5;}
    switch(poziom){
        case 5:
        cout<<"może wydawac rozkazy."<<endl;
            [[fallthrough]];
        case 4:
        cout<<"może rozmawiać z władcą"<<endl;
            [[fallthrough]];   
        case 3:
        cout<<"może wejść do zamku i przyjąć giermka"<<endl;
            [[fallthrough]];   
        case 2:
        cout<<"może wejść na dziedziniec;"<<endl;
            [[fallthrough]];   
        case 1:
        cout<<"może oddać hołd władcy;"<<endl;
            break; 
                default:
        cout<<"niepoprawna formula"<<endl;
        
    }
return 0;
    }