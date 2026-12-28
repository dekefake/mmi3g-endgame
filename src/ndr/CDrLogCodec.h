#ifndef NDR_CDRLOGCODEC_H
#define NDR_CDRLOGCODEC_H

#include <string.h>

template <class T> struct Zeroed {
    Zeroed() { memset(this, 0, sizeof *this); }
    T d;
};

struct BitWriter {
    char *buf;
    int pos;
    int size;
    int ok;
    int acc;
    int nbits;
};

void bitPut(BitWriter *w, int v, int n) __asm__("FUN_08080b4c");

class CDrLogCodec {
public:
    CDrLogCodec(int period);
    void Begin(unsigned id, char *buf, int size) __asm__("FUN_08067250");
    int Finish() __asm__("FUN_080672cc");

    char *mOut;
    int mSize;
    BitWriter mBits;
    Zeroed<char[0x200]> mPrev;
    int mPrevLen;
    int mCount;
    int mPeriod;
    int mStart;
};

#endif
