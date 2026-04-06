void sort_even_odd(int n, int a[]) {
    int odd[n];
    int even[n];
    int n_odd = 0;
    int n_even = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2) 
            odd[n_odd++] = a[i];
        else
            even[n_even++] = a[i];
    }
    for (int i = 0; i < n_even; i++) 
        a[i] = even[i];
    for (int i = 0; i < n_odd; i++) 
        a[i + n_even] = odd[i];
}