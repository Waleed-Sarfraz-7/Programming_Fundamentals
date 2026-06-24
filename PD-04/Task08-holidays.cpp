#include<iostream>
using namespace std;
	void petTom(int hdays);
main(){
	int hdays;
	cout<<"Holidays: ";
	cin>>hdays;
	petTom(hdays);
	}
	
	void petTom(int hdays)
	{
	int time,difference,hs,ms;
	time=(hdays*127)+((365-hdays)*63);
	difference=30000-time;	
	hs=difference/60;
	ms=difference%60;
	if(difference>=0)
	{
	cout<<"Tom sleeps well"<<endl;
	cout<<hs<<" hours and "<<ms<<" minutes less for play";
	}	
	if(difference<0)
	{
	cout<<"Tom will run away"<<endl;
	cout<<hs*-1<<" hours and "<<ms*-1<<" minutes for play";
	}
	}