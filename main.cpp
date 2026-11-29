#include<iostream>
using namespace std;
class Consignment{
	private:
		int id;
		double weight;
		double volume;
		
	public:
		Consignment(){
			id=0;
			weight=0;
			volume=0;
		}
		void input(int i){
			id=i;
			
			cout<<"\nConsignment ID : "<<id<<endl;
			
			cout<<"Enter the Weight(kg): ";
			cin>>weight;
			
			cout<<"Enter the Volume(m3): ";
			cin>>volume;
		}
		void display() const{
			cout<<"\nConsignmenr ID : "<<id<<endl;
			cout<<"Weight(kg) : "<<weight<<endl;
			cout<<"Volume(m3) : "<<volume<<endl;  
		}
		double getWeight() const {
			return weight;
		}
		double getVolume() const {
			return volume;
		}
		~Consignment(){
			cout<<"\Consignment Object Destroyed: "<<id<<endl;
		}
};
class Truck{
	private:
		int truckId;
		double maxWeight;
		double maxVolume;
		double loadedWeight;
		double loadedVolume;
		
		public:
			Truck(){
				truckId=0;
				maxWeight=0;
				maxVolume=0;
				loadedWeight=0;
				loadedVolume=0;
			}
			void input(int id){
				truckId=id;
				cout<<"\nTruck ID: "<<truckId<<endl;
				
				cout<<"Enter the Maximum Weight(kg): ";
				cin>>maxWeight;
				
				cout<<"Enter the Maximum Volume(m3): ";
				cin>>maxVolume;
			}
			bool canload(const Consignment& c){
				if(loadedWeight + c.getWeight()<=maxWeight && loadedVolume + c.getVolume()<=maxVolume){
					loadedWeight += c.getWeight();
					loadedVolume += c.getVolume();
					return true;
				}
				else {
					return false;
				}
			}
			void display() const{
				cout<<"\nTruck ID: "<<truckId<<endl;
				cout<<"Loaded Weight: "<<loadedWeight<<" kg "<<endl;
				cout<<"Loaded Volume: "<<loadedVolume<<" m3 "<<endl;
			
			}
			~Truck(){
				cout<<"Truck Destroyed: "<<truckId<<endl;
			}
};
int main(){
	int n , i , truckCount , j;
	
	cout<<"Enter the Number of Trucks: ";
	cin>>truckCount;
	
	cout<<"Enter the Number of Consignment: ";
	cin>>n;
	
	Truck*t = new Truck[truckCount];
	Consignment*c = new Consignment[n];
	
	cout<<"\n---Enter the Truck Details---\n";
	for(i=0; i<truckCount; i++){
		t[i].input(i+1);
	}
	cout<<"\n---Enter the Consignment Details---\n ";
	for(i=0; i<n; i++){
		c[i].input(i+1);
	}
	cout<<"\n---Consignment Details---\n";
	for(i=0; i<n; i++){
		c[i].display();
	}
	cout<<"\n---First Fit Loading---\n";
	for(i=0; i<n; i++){
		bool placed = false;
		for(j=0; j<truckCount; j++){
			if(t[j].canload(c[i])){
				cout<<"\nConsignment "<<i+1<<" Loaded in Truck "<<j+1<<endl;
				placed = true ;
				break;
			}
		}
		if(!placed){
			cout<<"\nConsignment "<<i+1<<" Could Not Be Loaded!"<<endl;
		}
	}
	cout<<"\n---Final Truck Details---\n";
	for(i=0; i<truckCount; i++){
		t[i].display();
	}
	delete[] c;
	delete[] t;
	return 0;
}