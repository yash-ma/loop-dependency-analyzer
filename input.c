void add(float *A, float *B, float *C, int n) {
    for (int i = 0; i < n; i++) {
        A[i] = B[i] + C[i];
    }
}
