#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; // Initialization without Size


    vector<int> v(10); // Initialization with Size


    v.size(); // Length of the vector


    v.push_back(5); // Add element at the end


    v.insert(v.begin()+2,3); // Insert element at any position from beginning, 
                            // Element at that index will move to next index 
    v.insert(v.end()-2,3);  // Insert element at any position from ending, 
                            // Element at that index will move to previous index 

                            
    v.pop_back(); // Delete the last element of the vector
    

    v.erase(v.begin()+2); // Delete the element in that index and move all the element filling up that index
    v.erase(v.end()-2); // Delete the element in that index and move all the element filling up that index


    v.clear(); // Clear the whole Vector
    return 0;
}