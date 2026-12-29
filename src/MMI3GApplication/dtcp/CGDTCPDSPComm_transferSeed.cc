/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0951ad1c */
#include "CHBTrace.h"
#include "CHBString.h"

class CHBByteBuffer {
public:
    int size() const { return m_size; }
    void clear() __asm__("FUN_0807a1cc");

private:
    int m_0[4];
    int m_size;
};

CHBString &toString(const CHBByteBuffer &buffer, CHBString &text) __asm__("FUN_0807d6fc");
extern const CHBTraceInfo traceDspComm __asm__("d_09cdc2cc");

class CGDTCPDSPComm {
public:
    void transferSeed(CHBByteBuffer &seed) __asm__("FUN_0844122c");

private:
    void readKeys(CHBByteBuffer &keys, int size) __asm__("FUN_08441060");
    int request0(const CHBByteBuffer &value) __asm__("FUN_0844079c");
};

void CGDTCPDSPComm::transferSeed(CHBByteBuffer &seed)
{
    CHBTrace trace(&traceDspComm);
    CHBString text;
    toString(seed, text);
    trace.info("CGDTCPDSPComm::transferSeed(): Size: %d == %d => %s.", 20, seed.size(), text.c_str());
    if (seed.size() != 20) {
        seed.clear();
        readKeys(seed, 20);
    }
    request0(seed);
}
