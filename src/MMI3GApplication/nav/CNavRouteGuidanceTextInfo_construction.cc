/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavSignpostC1Ei=0x08e33658 _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN23CNavSpeechOutputFromMMIC1Ei=0x081f1614 _ZN25CNavRouteGuidanceTextInfoC1Ei=0x081ef834 _ZTV23CNavSpeechOutputFromMMI=0x0941538c _ZTV25CNavRouteGuidanceTextInfo=0x09414918 */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class SData;

class CRouteRingReader {
public:
    CRouteRingReader();
    ~CRouteRingReader();
    virtual void vf00();
};

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();

    const char *m_text;
};

class CNavSignpost {
public:
    CNavSignpost(int);
    ~CNavSignpost();

    char m_data[4];
};

class CNavRouteGuidanceTextInfo : public CRouteRingReader {
public:
    CNavRouteGuidanceTextInfo(int value);
    void release(int) __asm__("FUN_081ef72c");

    int m_4;
    int m_8;
    CHBString m_12;
    CNavSignpost m_16;
};

class CNavLanguageCode {
public:
    CNavLanguageCode();
    ~CNavLanguageCode();

    char m_data[4];
};

class CNavSpeechOutputFromMMI : public CRouteRingReader {
public:
    CNavSpeechOutputFromMMI(int value);
    void release2(int) __asm__("FUN_081f1524");

    int m_4;
    int m_8;
    CNavLanguageCode m_12;
};

class CNavCoreRingSpeicher {
public:
    int openControlChannel() __asm__("FUN_08e4837c");
};

extern SData g_data __asm__("d_09a7688c");
extern CNavCoreRingSpeicher g_navCoreRingSpeicher __asm__("d_09a7692c");

int update(SData *) __asm__("FUN_08e47e84");

CNavRouteGuidanceTextInfo::CNavRouteGuidanceTextInfo(int value)
    : m_4(value), m_8(update(&g_data)), m_16(8)
{
    release(0);
}

CNavSpeechOutputFromMMI::CNavSpeechOutputFromMMI(int value)
    : m_4(value), m_8(g_navCoreRingSpeicher.openControlChannel())
{
    release2(0);
}
