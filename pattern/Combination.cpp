long long C(int n, int k) {
    if (k < 0 || k > n) return 0;
    k = min(k, n - k);                                  // C(n, k) = C(n, n - k)，取小的
    long long ans = 1;
    for (int i = 1; i <= k; ++i)
        ans = (__int128)ans * (n - k + i) / i;           // 每一步 ans 都是整數 C(n-k+i, i)
    return ans;
}
