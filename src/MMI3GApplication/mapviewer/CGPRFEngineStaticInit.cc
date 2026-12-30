/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_registerFontTrace=0x08cfe020 _GLOBAL__I_registerFontTrace=0x08cfe004 _Z41__static_initialization_and_destruction_0ii=0x08cfde94 _ZN10CGPRFCacheC1Ev=0x08cfb63c _ZN10CGPRFCacheD1Ev=0x08cfde44 _ZN12CGPRFFactoryC1Ev=0x08cfb624 _ZN12CGPRFFactoryD1Ev=0x08cfde6c _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZdaPv=0x0807e79c fontCache=0x09d0b730 fontFactory=0x09d0b740 fontMutex=0x09d0b728 glyphRanges=0x09d0b750 rangeMutex=0x09d0b758 registerFontTrace=0x09d0b76c renderTextTrace=0x09d0b760 */
#include "CHBMutex.h"
#include "CHBTraceInfo.h"

void operator delete[](void *memory);

class CGPRFFactory {
public:
    CGPRFFactory();
    ~CGPRFFactory();

private:
    int m_data[4];
};

class CGPRFCache {
public:
    CGPRFCache();
    ~CGPRFCache();

private:
    int m_data[4];
};

struct CGPRFGlyphRange {
    ~CGPRFGlyphRange() {}

    int m_first;
    int m_last;
};

class CGPRFGlyphRanges {
public:
    CGPRFGlyphRanges() : m_ranges(0), m_count(0) {}
    ~CGPRFGlyphRanges()
    {
        delete[] m_ranges;
        m_ranges = 0;
    }

private:
    CGPRFGlyphRange *m_ranges;
    int m_count;
};

extern const char registerFontTraceName[] __asm__("s_0982e468");
extern const char renderTextTraceName[] __asm__("s_0982e4a0");

CHBTraceInfo registerFontTrace(registerFontTraceName);
CGPRFFactory fontFactory;
CGPRFCache fontCache;
CHBMutexPair fontMutex(1, 0);
CHBTraceInfo renderTextTrace(renderTextTraceName);
CHBMutexPair rangeMutex(1, 0);
CGPRFGlyphRanges glyphRanges;
