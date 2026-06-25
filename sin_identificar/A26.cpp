#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

struct Node {
    int val , pri , sz ;
    Node *l , *r;
    Node ( int v) {
        val = v;
        pri = rand () ;
        sz = 1;
        l = r = nullptr ;
    }
};
using pnode = Node *;
int sz ( pnode t) {
    return t ? t -> sz : 0;
}
void upd (pnode t) {
    if (t) t -> sz = 1 + sz (t -> l) + sz (t -> r);
}
void split ( pnode t , pnode &l , pnode &r , int k) {
    if (! t) {
        l = r = nullptr ;
        return ;
    }
    int leftSize = sz (t -> l);
    if ( leftSize >= k) {
        split (t -> l , l , t ->l , k) ;
        r = t;
    }
    else {
        split (t -> r , t ->r , r , k - leftSize - 1) ;
        l = t;
    }
    upd (t);
}
pnode merge ( pnode l , pnode r) {
    if (! l || !r ) return l ? l : r;

    if (l -> pri > r -> pri ) {
        l -> r = merge (l -> r , r);
        upd (l );
        return l;
    }
    else {
        r -> l = merge (l , r ->l );
        upd (r );
        return r;
    }
}
void insert ( pnode & root , int pos , int val ) {
    pnode a , b;
    split ( root , a , b , pos );
    root = merge ( merge (a , new Node ( val )) , b) ;
}
void erase ( pnode & root , int pos ) {
    pnode a , b , c;
    split ( root , a , b , pos );
    split (b , b , c , 1) ;
    root = merge (a , c) ;
}
void print(pnode t) {
    if (!t) return;

    print(t->l);
    cout << t->val << " ";
    print(t->r);
}
int get(pnode t, int k) {
    if (!t) return -1;

    int leftSize = sz(t->l);

    if (k < leftSize)
        return get(t->l, k);

    if (k == leftSize)
        return t->val;

    return get(t->r, k - leftSize - 1);
}
vector<vector<int>> ans;
void resuelve(){
    ans.push_back({1,3});
    ans.push_back({2,3});
    ans.push_back({1,3});
    ans.push_back({1,3});
    ans.push_back({2,1});
    ans.push_back({2,1});
}
void solve(){
    int n; cin >> n;
    vector<int> pos(n+1);
    pnode root = nullptr;
    repl(i,1,n+1){
        int x; cin >> x;
        // cout << x << "\n";
        root = merge(root, new Node(x));
        pos[x] = i;
    }
    // print(root);
    // cout << "\n";
    // cout << get(root,1);
    // cout << "\n";
    repl(i,0,n-4){
        int j = n - i;
        // dbg(j);
        // cout << "ini\n";
        // print(root);
        // cout << "\n";
        int posi = pos[j];
        // cout << posi << "\n";
        if(posi < 3){
            // cout << posi << " 3!!!\n";
            ans.push_back({posi,3});
            int a = get(root,posi-1);
            int b = get(root,posi);
            int c = get(root,posi+1);
            erase(root,posi-1);
            erase(root,posi-1);
            erase(root,posi-1);
            // print(root);
            // cout << "\n";
            insert(root,2,c);
            insert(root,2,b);
            insert(root,2,a);
            // cout << a << ' ' << b << " " << c << "?\n";
            posi = 3;
            // print(root);
            // cout << "\n";
        }
        // dbg(posi);
        // cout << posi - 2 << " " << j-2 << "!!!\n";
        ans.push_back({posi-2,j-2}); //checar
        // dbg(posi-2);
        // dbg(j-2);
        int a = get(root,posi-3);
        int b = get(root,posi-2);
        int c = get(root,posi-1);
        // cout << a << ' ' << b << " " << c << "!\n";
        erase(root,posi-3);
        erase(root,posi-3);
        erase(root,posi-3);
        // print(root);
        // cout << "\n";
        insert(root,n-3-i,c);
        insert(root,n-3-i,b);
        insert(root,n-3-i,a);
        // print(root);
        // cout << "\n";
        repl(k,1,n+1){
            int w = get(root,k-1);
            pos[w] = k; 
        }
        // cout << "final\n";
        // print(root);
        // cout << "\n";
    }
    // cout << "final\n";
    // print(root);
    // cout << "\n";
    int p4 = pos[4];
    if(p4 == 1){
        // cout << "2 1!!!\n";
        ans.push_back({2,1});
        int a = get(root,1);
        int b = get(root,2);
        int c = get(root,3);
        // cout << a << ' ' << b << " " << c << "!\n";
        erase(root,1);
        erase(root,1);
        erase(root,1);
        // print(root);
        // cout << "\n";
        insert(root,0,c);
        insert(root,0,b);
        insert(root,0,a);
        // print(root);
        // cout << "\n";
        repl(k,1,n+1){
            int w = get(root,k-1);
            pos[w] = k; 
        }
    }
    else if(p4 == 2){
        ans.push_back({2,1});
        int a = get(root,1);
        int b = get(root,2);
        int c = get(root,3);
        // cout << a << ' ' << b << " " << c << "!\n";
        erase(root,1);
        erase(root,1);
        erase(root,1);
        // print(root);
        // cout << "\n";
        insert(root,0,c);
        insert(root,0,b);
        insert(root,0,a);
        // print(root);
        // cout << "\n";
        repl(k,1,n+1){
            int w = get(root,k-1);
            pos[w] = k; 
        }
        ans.push_back({2,1});
        a = get(root,1);
        b = get(root,2);
        c = get(root,3);
        // cout << a << ' ' << b << " " << c << "!\n";
        erase(root,1);
        erase(root,1);
        erase(root,1);
        // print(root);
        // cout << "\n";
        insert(root,0,c);
        insert(root,0,b);
        insert(root,0,a);
        // print(root);
        // cout << "\n";
        repl(k,1,n+1){
            int w = get(root,k-1);
            pos[w] = k; 
        }
    }
    else if(p4 == 3){
        ans.push_back({1,2});
        int a = get(root,0);
        int b = get(root,1);
        int c = get(root,2);
        erase(root,0);
        erase(root,0);
        erase(root,0);
        insert(root,1,c);
        insert(root,1,b);
        insert(root,1,a);
        repl(k,1,n+1){
            int w = get(root,k-1);
            pos[w] = k; 
        }
    }
    vector<int> w;
    w.push_back(get(root,0));
    w.push_back(get(root,1));
    w.push_back(get(root,2));
    if(!is_sorted(w.begin(),w.end())){
        if(w[0] == 1 and w[1] == 3 and w[2] == 2){
            ans.push_back({1,3});
            resuelve();
            ans.push_back({3,1});
        }
        else if(w[0] == 2 and w[1] == 1 and w[2] == 3){
            ans.push_back({3,1});
            resuelve();
            ans.push_back({1,3});
        }
        else if(w[0] == 3 and w[1] == 1 and w[2] == 2){
            ans.push_back({3,1});
            resuelve();
            ans.push_back({1,3});
            ans.push_back({1,3});
            resuelve();
            ans.push_back({3,1});
        }
        else if(w[0] == 2 and w[1] == 3 and w[2] == 1){
            ans.push_back({1,3});
            resuelve();
            ans.push_back({3,1});
            ans.push_back({3,1});
            resuelve();
            ans.push_back({1,3});
        }
        else{
            ans.push_back({1,3});
            resuelve();
            ans.push_back({3,1});
            ans.push_back({3,1});
            resuelve();
            ans.push_back({1,3});
            ans.push_back({1,3});
            resuelve();
            ans.push_back({3,1});
        }
    }
    cout << ans.size() << "\n";
    repl(i,0,ans.size()){
        cout << ans[i][0] << " " << ans[i][1] << "\n";
    }
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}