int josephus(int n, int k) {
    if (n <= 0 || k <= 0) return 0;
    long long survivor = 0;
    for (long long size = 1; size <= n; ++size) {
        survivor = (survivor + k) % size;
    }
    return static_cast<int>(survivor + 1);
}
