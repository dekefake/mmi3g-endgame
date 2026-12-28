/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

void mhpReceiveSetBuffer(byte mode, void *(*allocate)(int event, void *receive), word size)
{
    if (mhpReceiveNew != 0) {
        mhpReceiveNew->allocateMode = mode;
        mhpReceiveNew->allocate = allocate;
        mhpReceiveNew->bufferSize = size;
    }
}

word mhpService(word changes)
{
    word i;

    if (changes & 1)
        mhpTransmitBlocked = 0;
    mhpEvents = (mhpEvents | (changes & 0x40b)) & 0xc3f;
    if (mhpTransmitFrame.retries <= 9)
        mhpFrameService();
    if (mhpEvents & 0x13) {
        mhpEvents &= ~0x13;
        for (i = 0; i < MHP_CONNECTIONS; i++) {
            do {
                mhpTransmitService();
            } while (mhpStay != 0);
        }
    }
    if (mhpEvents & 0x2c) {
        mhpEvents &= ~0x2c;
        for (i = 0; i < MHP_CONNECTIONS; i++)
            mhpReceiveService();
    }
    return mhpEvents;
}
