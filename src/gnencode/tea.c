static unsigned long tea_swap(unsigned long x);

void tea_code(unsigned long *v, unsigned long *k)
{
    unsigned long y = tea_swap(v[0]), z = tea_swap(v[1]);
    unsigned long a = tea_swap(k[0]), b = tea_swap(k[1]), c = tea_swap(k[2]), d = tea_swap(k[3]);
    unsigned long sum = 0;
    int n;

    for (n = 0; n < 32; n++) {
        sum += 0x9e3779b9;
        y += ((z << 4) + a) ^ (z + sum) ^ ((z >> 5) + b);
        z += ((y << 4) + c) ^ (y + sum) ^ ((y >> 5) + d);
    }
    v[0] = tea_swap(y);
    v[1] = tea_swap(z);
}

static unsigned long tea_swap(unsigned long x)
{
    return (unsigned long)((unsigned char *)&x)[0] | ((unsigned long)((unsigned char *)&x)[1] << 8) |
           ((unsigned long)((unsigned char *)&x)[2] << 16) | ((unsigned long)((unsigned char *)&x)[3] << 24);
}
