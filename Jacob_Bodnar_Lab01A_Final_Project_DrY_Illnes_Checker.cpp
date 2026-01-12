//use classes
//use inheritance
//custom namespace
//table from guide

/*Jacob Bodnar
Lab 01A
Final Project
Nov 20 2025
Illnes Checker */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int patientIN;
int num [4] = {0,0,0,0};
bool pos = false;
string disease[4] = {"COVID-19:","Cold:","Flu:","Other Illness:"};

namespace IllCheck {

	//main class
	class Sickness {
	public:
 	   virtual ~Sickness() {}        
 	   virtual bool iMath(const bool ill[7]) const =0;
 	   virtual string illness() const =0;
	};
	
	//covid class
	class covid : public Sickness {
	public:
		bool iMath(const bool ill[7]) const {
			return ill[0] && ill[1] && ill[2] && !ill[5];
		}
		string illness() const {return "COVID-19";}
	};
	
	//cold class
	class cold : public Sickness {
	public:
		bool iMath(const bool ill[7]) const {
			return !ill[2] && ill[3] && ill[5];
		}
		string illness() const {return "Cold";}
	};
	
	//flu class
	class flu : public Sickness {
	public:
		bool iMath(const bool ill[7]) const {
			return ill[0] && ill[1] && !ill[2] && ill[4] && !ill[5] && ill[6];
		}
		string illness() const {return "Flu";}
	};
}
// main func
int main() {
	using namespace IllCheck; // print table
	
	cout << "Welcome to Symptoms Checker" << endl;
	cout << "Guide:	 * Common	 + Sometimes/Rarely	 - NO" << endl;
	cout << endl;
	cout << "==============================================================" << endl;
	cout << "Symptoms            |    COVID-19    |    Cold    |    Flu    |" << endl;
	cout << "==============================================================" << endl; 
	cout << "Fever	            |       *        |      +     |     *     |" << endl;
	cout << "Cough               |       *        |      +     |     *     |" << endl;
	cout << "Shortness of Breath |       *        |      -     |     -     |" << endl;
	cout << "Runny Nose          |       +        |      *     |     +     |" <<endl;
	cout << "Headaches           |       +        |      +     |     *     |" << endl;
	cout << "Sneezing            |       -        |      *     |     -     |" << endl;
	cout << "Fatigue             |       +        |      +     |     *     |" << endl;
	cout << "==============================================================" << endl;
	cout << endl;
	
	cout << "Please Enter Number of Patients: ";
	cin >> patientIN;
	
	Sickness * Sick[3];
	Sick[0] = new covid();
	Sick[1] = new cold();
	Sick[2] = new flu();
	
	srand((unsigned int) time(0)); // random patients
	for (int i=0;i<patientIN;++i){
		bool ill[7];
		for (int j=0;j<7;++j){
			ill[j] = rand() % 2;
		}
		pos=false;
		for (int k=0;k<3;++k) {
			if (Sick[k]->iMath(ill)) {
				num[k]++;
				pos=true;
				break;
			}
		}
		if(!pos){
			num[3]++;
		}
	}
	cout << "=============================================" << endl;
	cout << num[0] << " patients have symptoms of " << Sick[0]->illness() << endl;
	cout << num[1] << " patients have symptoms of " << Sick[1]->illness() << endl;
	cout << num[2] << " patients have symptoms of " << Sick[2]->illness() << endl;
	cout << num[3] << " patients have some other illness" << endl;
	cout << "=============================================" << endl;
	cout << "Percentage of each illness: " << endl;
	
	for (int l=0;l<4;++l) { //gives percent and prints ++++
		double percent= ((double)num[l]/patientIN)*100.0;
		int perc= (int)(percent+0.5);
		cout << disease[l];
		cout << "[" << percent << "%]";
		for (int n=0;n<perc;++n) {
			cout << "+";
		}
		cout << endl;
	}
	return 0;
}
