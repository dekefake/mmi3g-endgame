/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include "CDrLogCodec.h"

void bitWriterInit(BitWriter *w, char *buf, int size) __asm__("FUN_08080b18");
char *bitFinish(BitWriter *w) __asm__("FUN_08080bf8");
char *rleEncode(char *s) __asm__("FUN_08080d54");

static inline int encodeId(unsigned *out, unsigned id)
{
    *out = id;
    return id > 127 ? 14 : 7;
}

void CDrLogCodec::Begin(unsigned id, char *buf, int size)
{
    unsigned v;
    mOut = buf;
    mSize = size;
    bitWriterInit(&mBits, buf, size);
    int bits = encodeId(&v, id);
    bitPut(&mBits, v, bits);
    bitPut(&mBits, mCount, 7);
    mStart = (bits + 13) / 7;
}

int CDrLogCodec::Finish()
{
    if (bitFinish(&mBits) == 0)
        return 0;
    int n = strlen(mOut);
    if (n > 511) {
        n = 511;
        mOut[n] = 0;
    }
    if (mCount == 0) {
        strcpy(mPrev.d, mOut);
        mPrevLen = n;
    } else {
        if (mPrevLen < n) {
            while (mPrevLen < n)
                mPrev.d[mPrevLen++] = '%';
            mPrev.d[mPrevLen] = 0;
        } else if (n < mPrevLen) {
            int len = n;
            while (n < mPrevLen)
                mOut[n++] = '%';
            mOut[n] = 0;
            mPrevLen = len;
        }
        for (int i = mStart; i <= 511 && mOut[i] != 0; i++) {
            char c = mOut[i];
            mOut[i] = (((mPrev.d[i] - 37) ^ (c - 37)) & 0x7f) + 37;
            mPrev.d[i] = c;
        }
        mPrev.d[mPrevLen] = 0;
    }
    if (mCount++ >= mPeriod)
        mCount = 0;
    rleEncode(mOut);
    return 1;
}
