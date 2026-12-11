// #include<bits/stdc++.h>

// using namespace std;
// class Heap{
//     public:
//     vector<int> v;
//     bool minHeap;
//     Heap(int default_size = 10, bool type = true){
//         v.reserve(default_size);
//         v.push_back(-1);
//         minHeap = type;
//     }
//     bool compare(int a, int b){
//         if(minHeap){
//             return a<b;
//         }
//         else{
//             return a>b;
//         }
//     }
//     void insert(int data){
//         v.push_back(data);
//         int index = v.size()-1;
//         int parent = index/2;
//         while(index>1 && compare(v[index],v[parent])){
//             swap(v[index],v[parent]);
//             index = parent;
//             parent = parent/2;
//         }

//     }
//     void deleteRoot(){
//         int lastIndex = v.size()-1;
//         swap(v[1],v[lastIndex]);
//         v.pop_back();
//         lastIndex--;
//         int index = 1;
//         while(index<=lastIndex){
//             int left = 2*index;
//             int right = 2*index+1;
//             int minIndex = index;
//             if(left<=lastIndex && compare(v[left],v[minIndex])){
//                 minIndex = left;
//             }
//             if(right<=lastIndex && compare(v[right],v[minIndex])){
//                 minIndex = right;
//             }
//             if(minIndex==index){
//                 break;
//             }
//             swap(v[index],v[minIndex]);
//             index = minIndex;
//         }
//     }
//     void print(){
//         for(int i=1;i<v.size();i++){
//             cout<<v[i]<<" ";
//         }
//         cout<<endl;
//     }
// };


// int main(){
//     Heap h(10, true);
//     h.insert(10);
//     h.insert(20);
//     h.insert(15);
//     h.print();
//     h.deleteRoot();
//     h.print();

//     return 0;
// }

#include<bits/stdc++.h>

using namespace std;
class Heap{
    int arr[100];
    int size;
    public:
    Heap(){
        size = 0;
    }
    void insert(int data){
        size++;
        int index = size;
        arr[index] = data;
        while(index>1){
            int parent = index/2;
            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }
    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        
    }
};


int main(){
    Heap h;
    h.insert(10);
    h.insert(20);
    h.insert(15);
    h.print();

 return 0;
}