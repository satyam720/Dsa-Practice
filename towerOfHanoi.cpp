#include <iostream>
using namespace std;

void towerOfHanoi(int n, char from_rod, char aux_rod, char to_rod){
    
    if(n == 1){
        cout<<"move disk 1 from "<<from_rod<<"to "<<to_rod<<endl;
        return;
    }
    
    // I want to move disk from A->B using C rod
    towerOfHanoi(n-1, from_rod, to_rod, aux_rod);
    cout << "move disk "<< n << "from " << from_rod << "to " << to_rod <<endl;
    // I want to move disk from B rod to C rod using A rod
    towerOfHanoi(n-1, aux_rod,from_rod,to_rod);
    
}

int main(){
    
    towerOfHanoi(3, 'A', 'B', 'C');
    
}