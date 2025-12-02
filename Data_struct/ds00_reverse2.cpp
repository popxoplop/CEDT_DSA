#include <iostream>
#include <vector>
using namespace std;
void s_reverse(vector<int> &v,vector<int>::iterator a,vector<int>::iterator b) {
    b--;
    while(a<b){
        auto tmp = *b;
        *b=*a;
        *a=tmp;
        a++;
        b--;
    }    
}
int main() {
 //read input
 int n,a,b;
 cin >> n;
 vector<int> v;
 for (int i = 0;i < n;i++) {
 int c;
 cin >> c;
 v.push_back(c);
 }
 cin >> a >> b;
 //call function
 s_reverse(v,v.begin()+a,v.begin()+b+1);
 //display content of the vector
 for (auto &x : v) {
 cout << x << " ";
 }
 cout << endl;
}