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
			cout<<"\nConsignment Object Destroyed: "<<id<<endl;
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
			double getLoadedWeight() const {
				return loadedWeight;
			}
			double getLoadedVolume() const {
				return loadedVolume;
			}
			double getMaxWeight() const {
				return maxWeight;
			}
			double getMaxVolume() const {
				return maxVolume;
			}
			~Truck(){
				cout<<"\nTruck Object Destroyed: "<<truckId<<endl;
			}
};
class LoadPlanner{
	private:
	    int truckCount;
		int consignmentCount;

		Truck* trucks;
		Consignment* consignments;

		int* assignedTruck; 

	public:
		LoadPlanner(int tc , int cc){
			truckCount = tc;
			consignmentCount = cc;

			trucks = new Truck[truckCount];
			consignments = new Consignment[consignmentCount];

			assignedTruck = new int[consignmentCount];
			for(int i=0; i<consignmentCount; i++){
				assignedTruck[i] = -1; 
			}
		}
		void inputDetails(){
			cout<<"\n---Enter the Truck Details---\n";
			for(int i=0; i<truckCount; i++){
				trucks[i].input(i+1);
			}
			cout<<"\n---Enter the Consignment Details---\n ";
			for(int i=0; i<consignmentCount; i++){
				consignments[i].input(i+1);
			}
		}
		void firstFit(){
			cout<<"\n---First Fit Loading---\n";
			for(int i=0; i<consignmentCount; i++){
				bool placed = false;
				for(int j=0; j<truckCount; j++){
					if(trucks[j].canload(consignments[i])){
						assignedTruck[i]=j+1;
						cout<<"\nConsignment "<<i+1<<" Loaded in Truck "<<j+1<<endl;
						placed = true ;
						break;
					}
				}
				if(!placed){
					cout<<"\nConsignment "<<i+1<<" Could Not Be Loaded!"<<endl;
				}
			}
		}
		void displayResults() const{
			cout<<"\n---Final Truck Details---\n";
			for(int i=0; i<truckCount; i++){
				cout<<"\nTruck ID: "<<i+1<<endl;
				cout<<"Loaded Consignments: ";
				bool found = false;
				for(int j=0; j<consignmentCount; j++){
					if(assignedTruck[j]==i+1){
						cout<<j+1<<" ";
						found = true;
					}
				}
				if(!found){
					cout<<"No Consignments Loaded";
				}
				cout<<endl;
				cout<<"Loaded Weight: "<<trucks[i].getLoadedWeight()<<" kg "<<endl;
				cout<<"Loaded Volume: "<<trucks[i].getLoadedVolume()<<" m3 "<<endl;
				
				double weightUtilization = (trucks[i].getLoadedWeight() / trucks[i].getMaxWeight()) * 100;
				double volumeUtilization = (trucks[i].getLoadedVolume() / trucks[i].getMaxVolume()) * 100;
				cout<<"Weight Utilization: "<<weightUtilization<<"%"<<endl;
				cout<<"Volume Utilization: "<<volumeUtilization<<"%"<<endl;
			}
			cout<<"\n---Unplaced Consignments---\n";
			bool unplaced=false;
			for(int i=0; i<consignmentCount; i++){
				if(assignedTruck[i]==-1){
					cout<<"Consignment "<<i+1<<endl;
					unplaced=true;
				}
			}
			if(!unplaced){
				cout<<"All consignments were successfully loaded."<<endl;
			}
		}
		~LoadPlanner(){
			delete[] trucks;
			delete[] consignments;
			delete[] assignedTruck;
			cout<<"\nLoadPlanner Object Destroyed"<<endl;
		}
	};
int main(){
	int tc, cc;
	cout<<"Enter the Number of Trucks: ";
	cin>>tc;	
	cout<<"Enter the Number of Consignments: ";
	cin>>cc;
	LoadPlanner planner(tc, cc);

	planner.inputDetails();

	planner.firstFit();

	planner.displayResults();
	
	return 0;
}