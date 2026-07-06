const int N = 1e5;
int n;
struct ST{
    int st[4*N];
    int v[N];
    void build(int pos = 1, int l = 0, int r = n - 1){
        if(l == r){
            st[pos] = v[l];
            return;
        }
        int mid = (l + r) / 2;
        build(2*pos,l,mid);
        build(2*pos+1,mid+1,r);
        st[pos] = st[2*pos] + st[2*pos+1];
    }
    int query(int x, int y, int pos = 1, int l = 0, int r = n - 1){
        if(y < l or r < x or x > y) return 0;
        if(x <= l and r <= y) return st[pos];
        int mid = (l+r)/2;
        return query(x,y,2*pos,l,mid) + query(x,y,2*pos+1,mid+1,r);
    }
    void update(int p, int x, int pos = 1, int l = 0, int r = n - 1){
        if(l == r){
            v[p] = x;
            st[pos] = x;
            return;
        }
        int mid = (l + r) / 2;
        if(p <= mid){
            update(p,x,2*pos,l,mid);
        }
        else{
            update(p,x,2*pos+1,mid+1,r);
        }
        st[pos] = st[2*pos] + st[2*pos+1];
    }
};
/*
build();
update(p,x);
query(x,y)
*/