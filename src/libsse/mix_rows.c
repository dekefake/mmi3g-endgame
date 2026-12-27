typedef struct {
    float re, im;
} Complex;

extern void cvec_dup_array(Complex *, const Complex *, int);
extern void complex_add(Complex *, const Complex *, const Complex *, int);
extern void complex_scale_vec(Complex *, const Complex *, int, float);
void mix_rows(Complex *dst, Complex *const *src, int cnt, int k, int n)
{
    const int m = cnt;
    int i;
    float inv = 1.0f / (float)m;

    cvec_dup_array(dst + k, src[0] + k, n);
    for (i = 1; i < m; i++)
        complex_add(dst + k, dst + k, src[i] + k, n);
    complex_scale_vec(dst + k, dst + k, n, inv);
}
