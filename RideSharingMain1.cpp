#include<iostream>
#include<string>
using namespace std;

class User;
class Ride{
	double basefare;
	double fareperkm;
	int tax;
	public:
	Ride(double base, double fpk, int t = 0){ 
		basefare = base; fareperkm = fpk; tax = t;
		return;
    	}
	friend void Fare(Ride, User &);
};
class User{
	double distance;
	double fare;
	string coupon;
	public:
	void promptDistance(void){
		cout<<"Distance(in km): ";
		cin>>distance;
		return;
	}
	void AskandApplyCoupon(void);
	friend void Fare(Ride, User &);
};

void User :: AskandApplyCoupon(void){
	char Iscoupon;
	cout<<"Do you have coupon?(y/n):";
	cin>>Iscoupon;
	if(Iscoupon == 'y'){
		cin>>coupon;
		if(coupon == "SAVE20") cout<<"Coupon: '"<<coupon<<"' applied! Final Fare: ₹"<<fare-(fare * 20/100)<<endl;
		else cout<<"Invalid Coupon. Final Fare; ₹"<<fare;
	}	
	else cout<<"Final Fare: ₹"<<fare;
return;
}

void Fare(Ride r, User &a){
	a.fare = r.basefare + a.distance * r.fareperkm;
	int taxrate = r.tax;
	int tax;
	if(taxrate){
		cout<<"Total Fare before Tax: ₹"<<a.fare<<endl;
		tax = a.fare * taxrate/100;
		cout<<"Luxury Tax ("<<taxrate<<"%) : ₹"<<tax<<endl;
		a.fare = a.fare + tax;
	}
return;
}

int main(){
    string ridetype;
    cout<<"Ride Type(BikeRide/ AutoRide/ CarRide/ LuxuryRide):";
    cin>>ridetype;
	User X;
	if(ridetype == "BikeRide"){
	Ride B(20, 8);
	cout<<"Ride Type: BikeRide, Base Fare: 20, Fare per Km: 8"<<endl;
	X.promptDistance();
	Fare(B, X);
	X.AskandApplyCoupon();
}
	else if(ridetype == "AutoRide"){
	Ride A(30, 10);
	cout<<"Ride Type: AutoRide, Base Fare: 30, Fare per Km: 10"<<endl;
	X.promptDistance();
	Fare(A, X);
	X.AskandApplyCoupon();
}
	else if(ridetype == "CarRide"){
	Ride C(50, 15);
	cout<<"Ride Type: CarRide, Base Fare: 50, Fare per Km: 15"<<endl;
	X.promptDistance();
	Fare(C, X);
	X.AskandApplyCoupon();
}
	else if(ridetype == "LuxuryRide"){
	Ride L(100, 15, 20);
	cout<<"Ride Type: LuxuryRide, Base Fare: 100, Fare per Km: 15"<<endl;
	X.promptDistance();
	Fare(L, X);
	X.AskandApplyCoupon();
}
	else cout<<"Invalid Ride Type"<<endl;
    return 0;
}