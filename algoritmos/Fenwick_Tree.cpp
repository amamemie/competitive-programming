const int N = 1e5;
int ft[N];
int n;
int LSO(int x){
    return x&(-x);
}
void update(int pos, int val){
    pos++;
    while(pos <= n){
        ft[pos] += val;
        pos += LSO(pos);
    }
}
long long get_sum(int pos){
    long long res = 0;
    pos++;
    while(pos > 0){
        res += ft[pos];
        pos -= LSO(pos);
    }
    return res;
}
long long query(int l, int r){
    return get_sum(r) - get_sum(l - 1);
}

