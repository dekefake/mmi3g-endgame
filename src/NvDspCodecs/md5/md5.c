#include "md5.h"

#define F(x, y, z) (((x) & (y)) | (~(x) & (z)))
#define G(x, y, z) (((x) & (z)) | ((y) & ~(z)))
#define H(x, y, z) ((x) ^ (y) ^ (z))
#define I(x, y, z) ((y) ^ ((x) | ~(z)))

#define ROTATE_LEFT(x, n) (((x) << (n)) | ((x) >> (32 - (n))))

#define FF(a, b, c, d, x, s, k) { (a) += F((b), (c), (d)) + (x) + (k); (a) = ROTATE_LEFT((a), (s)); (a) += (b); }
#define GG(a, b, c, d, x, s, k) { (a) += G((b), (c), (d)) + (x) + (k); (a) = ROTATE_LEFT((a), (s)); (a) += (b); }
#define HH(a, b, c, d, x, s, k) { (a) += H((b), (c), (d)) + (x) + (k); (a) = ROTATE_LEFT((a), (s)); (a) += (b); }
#define II(a, b, c, d, x, s, k) { (a) += I((b), (c), (d)) + (x) + (k); (a) = ROTATE_LEFT((a), (s)); (a) += (b); }

extern void *memcpy(void *to, const void *from, unsigned size);
extern void *memset(void *to, int value, unsigned size);

static unsigned char md5_padding[64] = { 0x80 };

const int md5_shifts[4][4] = {
    {  7, 12, 17, 22 },
    {  5,  9, 14, 20 },
    {  4, 11, 16, 23 },
    {  6, 10, 15, 21 },
};

void md5_encode(unsigned char *output, const unsigned *input, unsigned length)
{
    unsigned i, j;

    for (i = 0, j = 0; j < length; i++, j += 4) {
        output[j] = (unsigned char)(input[i] & 0xff);
        output[j + 1] = (unsigned char)((input[i] >> 8) & 0xff);
        output[j + 2] = (unsigned char)((input[i] >> 16) & 0xff);
        output[j + 3] = (unsigned char)((input[i] >> 24) & 0xff);
    }
}

void md5_decode(unsigned *output, const unsigned char *input, unsigned length)
{
    unsigned i, j;

    for (i = 0, j = 0; j < length; i++, j += 4)
        output[i] = (unsigned)input[j] | ((unsigned)input[j + 1] << 8) | ((unsigned)input[j + 2] << 16) |
                    ((unsigned)input[j + 3] << 24);
}

void md5_transform(unsigned state[4], const unsigned char block[64])
{
    unsigned a = state[0], b = state[1], c = state[2], d = state[3], x[16];

    md5_decode(x, block, 64);

    FF(a, b, c, d, x[0], md5_shifts[0][0], 0xd76aa478);
    FF(d, a, b, c, x[1], md5_shifts[0][1], 0xe8c7b756);
    FF(c, d, a, b, x[2], md5_shifts[0][2], 0x242070db);
    FF(b, c, d, a, x[3], md5_shifts[0][3], 0xc1bdceee);
    FF(a, b, c, d, x[4], md5_shifts[0][0], 0xf57c0faf);
    FF(d, a, b, c, x[5], md5_shifts[0][1], 0x4787c62a);
    FF(c, d, a, b, x[6], md5_shifts[0][2], 0xa8304613);
    FF(b, c, d, a, x[7], md5_shifts[0][3], 0xfd469501);
    FF(a, b, c, d, x[8], md5_shifts[0][0], 0x698098d8);
    FF(d, a, b, c, x[9], md5_shifts[0][1], 0x8b44f7af);
    FF(c, d, a, b, x[10], md5_shifts[0][2], 0xffff5bb1);
    FF(b, c, d, a, x[11], md5_shifts[0][3], 0x895cd7be);
    FF(a, b, c, d, x[12], md5_shifts[0][0], 0x6b901122);
    FF(d, a, b, c, x[13], md5_shifts[0][1], 0xfd987193);
    FF(c, d, a, b, x[14], md5_shifts[0][2], 0xa679438e);
    FF(b, c, d, a, x[15], md5_shifts[0][3], 0x49b40821);

    GG(a, b, c, d, x[1], md5_shifts[1][0], 0xf61e2562);
    GG(d, a, b, c, x[6], md5_shifts[1][1], 0xc040b340);
    GG(c, d, a, b, x[11], md5_shifts[1][2], 0x265e5a51);
    GG(b, c, d, a, x[0], md5_shifts[1][3], 0xe9b6c7aa);
    GG(a, b, c, d, x[5], md5_shifts[1][0], 0xd62f105d);
    GG(d, a, b, c, x[10], md5_shifts[1][1], 0x02441453);
    GG(c, d, a, b, x[15], md5_shifts[1][2], 0xd8a1e681);
    GG(b, c, d, a, x[4], md5_shifts[1][3], 0xe7d3fbc8);
    GG(a, b, c, d, x[9], md5_shifts[1][0], 0x21e1cde6);
    GG(d, a, b, c, x[14], md5_shifts[1][1], 0xc33707d6);
    GG(c, d, a, b, x[3], md5_shifts[1][2], 0xf4d50d87);
    GG(b, c, d, a, x[8], md5_shifts[1][3], 0x455a14ed);
    GG(a, b, c, d, x[13], md5_shifts[1][0], 0xa9e3e905);
    GG(d, a, b, c, x[2], md5_shifts[1][1], 0xfcefa3f8);
    GG(c, d, a, b, x[7], md5_shifts[1][2], 0x676f02d9);
    GG(b, c, d, a, x[12], md5_shifts[1][3], 0x8d2a4c8a);

    HH(a, b, c, d, x[5], md5_shifts[2][0], 0xfffa3942);
    HH(d, a, b, c, x[8], md5_shifts[2][1], 0x8771f681);
    HH(c, d, a, b, x[11], md5_shifts[2][2], 0x6d9d6122);
    HH(b, c, d, a, x[14], md5_shifts[2][3], 0xfde5380c);
    HH(a, b, c, d, x[1], md5_shifts[2][0], 0xa4beea44);
    HH(d, a, b, c, x[4], md5_shifts[2][1], 0x4bdecfa9);
    HH(c, d, a, b, x[7], md5_shifts[2][2], 0xf6bb4b60);
    HH(b, c, d, a, x[10], md5_shifts[2][3], 0xbebfbc70);
    HH(a, b, c, d, x[13], md5_shifts[2][0], 0x289b7ec6);
    HH(d, a, b, c, x[0], md5_shifts[2][1], 0xeaa127fa);
    HH(c, d, a, b, x[3], md5_shifts[2][2], 0xd4ef3085);
    HH(b, c, d, a, x[6], md5_shifts[2][3], 0x04881d05);
    HH(a, b, c, d, x[9], md5_shifts[2][0], 0xd9d4d039);
    HH(d, a, b, c, x[12], md5_shifts[2][1], 0xe6db99e5);
    HH(c, d, a, b, x[15], md5_shifts[2][2], 0x1fa27cf8);
    HH(b, c, d, a, x[2], md5_shifts[2][3], 0xc4ac5665);

    II(a, b, c, d, x[0], md5_shifts[3][0], 0xf4292244);
    II(d, a, b, c, x[7], md5_shifts[3][1], 0x432aff97);
    II(c, d, a, b, x[14], md5_shifts[3][2], 0xab9423a7);
    II(b, c, d, a, x[5], md5_shifts[3][3], 0xfc93a039);
    II(a, b, c, d, x[12], md5_shifts[3][0], 0x655b59c3);
    II(d, a, b, c, x[3], md5_shifts[3][1], 0x8f0ccc92);
    II(c, d, a, b, x[10], md5_shifts[3][2], 0xffeff47d);
    II(b, c, d, a, x[1], md5_shifts[3][3], 0x85845dd1);
    II(a, b, c, d, x[8], md5_shifts[3][0], 0x6fa87e4f);
    II(d, a, b, c, x[15], md5_shifts[3][1], 0xfe2ce6e0);
    II(c, d, a, b, x[6], md5_shifts[3][2], 0xa3014314);
    II(b, c, d, a, x[13], md5_shifts[3][3], 0x4e0811a1);
    II(a, b, c, d, x[4], md5_shifts[3][0], 0xf7537e82);
    II(d, a, b, c, x[11], md5_shifts[3][1], 0xbd3af235);
    II(c, d, a, b, x[2], md5_shifts[3][2], 0x2ad7d2bb);
    II(b, c, d, a, x[9], md5_shifts[3][3], 0xeb86d391);
    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;

    memset(x, 0, sizeof(x));
}

void md5_init(MD5Context *context)
{
    context->count[0] = context->count[1] = 0;
    context->state[0] = 0x67452301;
    context->state[1] = 0xefcdab89;
    context->state[2] = 0x98badcfe;
    context->state[3] = 0x10325476;
}

void md5_update(MD5Context *context, const unsigned char *input, unsigned length)
{
    unsigned i, index, part;

    index = (context->count[0] >> 3) & 0x3f;
    if ((context->count[0] += length << 3) < (length << 3))
        context->count[1]++;
    context->count[1] += length >> 29;
    part = 64 - index;

    if (length >= part) {
        memcpy(&context->buffer[index], input, part);
        md5_transform(context->state, context->buffer);
        for (i = part; i + 63 < length; i += 64)
            md5_transform(context->state, &input[i]);
        index = 0;
    } else {
        i = 0;
    }

    if (length - i)
        memcpy(&context->buffer[index], &input[i], length - i);
}

void md5_final(MD5Context *context, unsigned char digest[16])
{
    unsigned char bits[8], result[16];
    unsigned index, padding;

    md5_encode(bits, context->count, 8);

    index = (context->count[0] >> 3) & 0x3f;
    padding = index < 56 ? 56 - index : 120 - index;
    md5_update(context, md5_padding, padding);
    md5_update(context, bits, 8);

    md5_encode(result, context->state, 16);
    memcpy(digest, result, 16);
    md5_init(context);
}

void md5_digest(const unsigned char *data, unsigned length, unsigned char digest[16])
{
    MD5Context context;

    md5_init(&context);
    md5_update(&context, data, length);
    md5_final(&context, digest);
}
