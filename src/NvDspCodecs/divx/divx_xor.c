extern void divx_xor(unsigned char *data, const unsigned char *key, int size, int key_size);

void divx_xor(unsigned char *data, const unsigned char *key, int size, int key_size)
{
    unsigned char i = 0;

    while (size--) {
        data[i] ^= key[i % key_size];
        i++;
    }
}
