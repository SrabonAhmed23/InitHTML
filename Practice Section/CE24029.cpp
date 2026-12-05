#include <bits/stdc++.h>
using namespace std;
int bst_tree[100];  
int heap[100];      
int heapSize = 0;
void insert_tree(int value){
    int i = 1;
    while(true){
        if(bst_tree[i] == 0){
            bst_tree[i] = value;
            break;
        }
        else if(value < bst_tree[i]){
            i = 2*i;
        }
        else{
            i = 2*i + 1;
        }
    }
}
void print_tree_shape(int i, int level){
    if(i >= 100 || bst_tree[i] == 0){
        return;
    }
    print_tree_shape(2*i + 1, level + 1);
    for(int j = 0; j < level; j++){
        cout<<"    ";
    }
    cout<<bst_tree[i]<<endl;
    print_tree_shape(2*i, level + 1);
}       
void inorder(int i){
    if (i>= 100 || bst_tree[i] == 0) return; 
    inorder(2*i);
    cout<<bst_tree[i] << " ";
    inorder(2*i + 1);
}
void preorder(int i){
    if (i >= 100 || bst_tree[i] == 0){ 
        return;
    }
    cout<<bst_tree[i] << " ";
    preorder(2*i);
    preorder(2*i + 1);
}
void postorder(int i){
    if(i >= 100 || bst_tree[i] == 0) return;
    postorder(2*i);
    postorder(2*i + 1);
    cout<<bst_tree[i] << " ";
}
void heapify(int i){
    int largest = i;
    int left = 2*i;
    int right = 2*i + 1;
    if(left <= heapSize && heap[left] > heap[largest]){
        largest = left;
    }
    if(right <= heapSize && heap[right] > heap[largest]){
        largest = right;
    }
    if(largest != i){
        swap(heap[i], heap[largest]);
        heapify(largest);
    }
}
void buildMaxHeap(){
    for(int i = heapSize/2; i>=1; i--){
        heapify(i);
    }
}
void heapSort(){
    buildMaxHeap();
    for(int i = heapSize; i>1; i--){
        swap(heap[1],heap[i]);
        heapSize--;
        heapify(1);
    }
}
int main(){
    int n, x;
    cout<<"Enter number of nodes : ";
    cin>>n;
    cout<<"Enter elements : ";
    for(int i = 0; i < n; i++){
        cin>>x;
        insert_tree(x);
        heap[++heapSize] = x;   
    }
    cout<<endl;
    cout<<"BST in Tree Form:"<<endl;
    print_tree_shape(1,0);
    cout<<endl;
    cout<<"Inorder Traversal : ";
    inorder(1);
    cout<<endl;
    cout<<"Preorder Traversal : ";
    preorder(1);
    cout<<endl;
    cout<<"Postorder Traversal : ";
    postorder(1);
    cout<<endl;
    int originalSize = heapSize;
    heapSort();
    cout<<"Sorted Data using Heap Sort : ";
    for(int i = 1; i <= originalSize; i++) {
        cout << heap[i] << " ";
    }
    cout<<endl;
    return 0;
}
