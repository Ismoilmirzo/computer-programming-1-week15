#include <bits/stdc++.h>
using namespace std;

// problem 1
// int main() {
//     int a,b,c; cin>>a>>b>>c;
//     auto cyc = [](int* x,int* y,int* z){ int t=*x; *x=*y; *y=*z; *z=t; };
//     cyc(&a,&b,&c);
//     cout<<a<<" "<<b<<" "<<c<<"\n";
//     return 0;
// }

// problem 2
// int cmpAsc(int* a,int* b){ return (*a>*b)-(*a<*b); }
// int cmpDesc(int* a,int* b){ return (*b>*a)-(*b<*a); }
// void sortWithComparator(int* arr,int n,int(*cmp)(int*,int*)){
//     for(int i=0;i<n;i++) for(int j=0;j+1<n-i;j++)
//         if(cmp(&arr[j],&arr[j+1])>0) swap(arr[j],arr[j+1]);
// }
// int main(){
//     int n; cin>>n; vector<int> a(n); for(int&i:a)cin>>i;
//     vector<int> b=a;
//     sortWithComparator(a.data(),n,cmpAsc);
//     for(int i=0;i<n;i++) cout<<a[i]<<(i+1<n?' ':'\n');
//     sortWithComparator(b.data(),n,cmpDesc);
//     for(int i=0;i<n;i++) cout<<b[i]<<(i+1<n?' ':'\n');
//     return 0;
// }

// problem 3
// int cmpAsc(int* a,int* b){ return (*a>*b)-(*a<*b); }
// int cmpDesc(int* a,int* b){ return (*b>*a)-(*b<*a); }
// void sortWithComparator(int* arr,int n,int(*cmp)(int*,int*)){
//     for(int i=0;i<n;i++) for(int j=0;j+1<n-i;j++)
//         if(cmp(&arr[j],&arr[j+1])>0) swap(arr[j],arr[j+1]);
// }
// int main(){
//     int n; cin>>n; vector<int> a(n); for(int&i:a)cin>>i;
//     vector<int> b=a;
//     sortWithComparator(a.data(),n,cmpAsc);
//     for(int i=0;i<n;i++) cout<<a[i]<<(i+1<n?' ':'\n');
//     sortWithComparator(b.data(),n,cmpDesc);
//     for(int i=0;i<n;i++) cout<<b[i]<<(i+1<n?' ':'\n');
//     return 0;
// }

// problem 4
// long long sumKth(int* arr,int n,int k){
//     long long s=0; for(int i=0;i<n;i+=k) s+=*(arr+i); return s;
// }
// int main(){
//     int n; cin>>n; vector<int> a(n); for(int&i:a)cin>>i; int k; cin>>k;
//     cout<<sumKth(a.data(),n,k)<<"\n"; return 0;
// }

// problem 5
// int main(){
//     int m; cin>>m; vector<int> a(m+1); for(int i=0;i<m;i++) cin>>a[i];
//     int v; cin>>v; int* beg=a.data(); int* p=beg+(m-1);
//     while(p>=beg && *p>v){ *(p+1)=*p; --p; }
//     *(p+1)=v;
//     for(int i=0;i<m+1;i++) cout<<a[i]<<(i+1<m+1?' ':'\n');
//     return 0;
// }

// problem 6
// int main(){
//     int n; cin>>n; vector<int> a(n); for(int&i:a)cin>>i; long long T; cin>>T;
//     int l=0,L=-1,R=-1; long long s=0;
//     for(int r=0;r<n;r++){ s+=a[r]; while(s>T&&l<=r) s-=a[l++]; if(s==T){L=l;R=r;break;}}
//     if(L==-1){ cout<<"Not found\n"; return 0; }
//     for(int i=L;i<=R;i++) cout<<a[i]<<(i<R?' ':'\n');
//     return 0;
// }

// problem 8
// int main() {
//     int n1; cin >> n1;
//     vector<int> val, nxt;
//     int base1 = 0, head1 = -1;
//     if (n1) {
//         base1 = (int)val.size();
//         for (int i = 0, x; i < n1; ++i) { cin >> x; val.push_back(x); nxt.push_back(-1); }
//         head1 = base1;
//         for (int i = 0; i < n1-1; ++i) nxt[base1+i] = base1+i+1;
//     }
//     int n2; cin >> n2;
//     int base2 = (int)val.size(), head2 = -1;
//     if (n2) {
//         for (int i = 0, x; i < n2; ++i) { cin >> x; val.push_back(x); nxt.push_back(-1); }
//         head2 = base2;
//         for (int i = 0; i < n2-1; ++i) nxt[base2+i] = base2+i+1;
//     }

//     auto merge_heads = [&](int h1, int h2) -> int {
//         if (h1 == -1) return h2;
//         if (h2 == -1) return h1;
//         int i = h1, j = h2, head, tail;
//         if (val[i] <= val[j]) { head = tail = i; i = nxt[i]; }
//         else { head = tail = j; j = nxt[j]; }
//         while (i != -1 && j != -1) {
//             if (val[i] <= val[j]) { nxt[tail] = i; tail = i; i = nxt[i]; }
//             else { nxt[tail] = j; tail = j; j = nxt[j]; }
//         }
//         nxt[tail] = (i != -1 ? i : j);
//         return head;
//     };

//     int head = merge_heads(head1, head2);
//     for (int p = head; p != -1; p = nxt[p]) cout << val[p] << (nxt[p] == -1 ? '\n' : ' ');
//     return 0;
// }


// problem 9
// unsigned char parseByte(const string& s){
//     int base=10; for(char c:s) if(isalpha((unsigned char)c)){ base=16; break; }
//     return (unsigned char)stoi(s,nullptr,base);
// }
// unsigned char* findPat(unsigned char* d,int n,unsigned char* p,int m){
//     if(m==0||m>n) return nullptr;
//     for(int i=0;i+m<=n;i++){ bool ok=true; for(int j=0;j<m;j++) if(d[i+j]!=p[j]){ok=false;break;}
//         if(ok) return d+i; } return nullptr;
// }
// int main(){
//     int n; cin>>n; vector<unsigned char> data(n);
//     for(int i=0;i<n;i++){ string t; cin>>t; data[i]=parseByte(t); }
//     int m; cin>>m; vector<unsigned char> pat(m);
//     for(int i=0;i<m;i++){ string t; cin>>t; pat[i]=parseByte(t); }
//     unsigned char* q=findPat(data.data(),n,pat.data(),m);
//     if(q) cout<<"pointer to index "<<(q-data.data())<<"\n"; else cout<<"nullptr\n";
//     return 0;
// }

// problem 10
// void removeSpaces(char* s){
//     char* w=s; for(char* r=s; *r; ++r) if(*r!=' ') *w++=*r; *w='\0';
// }
// int main(){
//     string line; getline(cin,line); if(line.size()==0 && cin.good()) getline(cin,line);
//     vector<char> buf(line.begin(),line.end()); buf.push_back('\0');
//     removeSpaces(buf.data()); cout<<buf.data()<<"\n"; return 0;
// }
