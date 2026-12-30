/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavSpeakersC2Ei=0x08e32794 _ZN15CNavOrderVectorC1Ei=0x08e469f4 _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN19CNavTrailMgtFromGRMC1Ei=0x081f54c0 _ZN20CWPNavigationFromMMIC1Ei=0x081f878c _ZN21CNavSpeakerListRingSpC1Ei=0x081f1b54 _ZTV19CNavTrailMgtFromGRM=0x09416d04 _ZTV20CWPNavigationFromMMI=0x0941839c _ZTV21CNavSpeakerListRingSp=0x09415854 */
#pragma interface

class SData2;

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(unsigned char);
};

class CSNCNavSpeechOutputImpl : public SPrimaryBase, public SData {
public:
    void readVoiceRequestResult(SData2 *message) __asm__("FUN_081f09e0");
};

class CNavSpeakers {
public:
    CNavSpeakers(int);
    ~CNavSpeakers();
    virtual void vf00();
};

class CNavSpeakerListRingSp : public CNavSpeakers {
public:
    CNavSpeakerListRingSp(int value);
    int readNavCoreMessage(int) __asm__("FUN_081f1a10");
};

class CRouteRingReader {
public:
    CRouteRingReader();
    ~CRouteRingReader();
    virtual void vf00();
};

class CNavOrderVector {
public:
    CNavOrderVector(int);
    ~CNavOrderVector();

    char m_data0[32];
};

class CNavTrailMgtFromGRM : public CRouteRingReader {
public:
    CNavTrailMgtFromGRM(int value);
    void release(int) __asm__("FUN_081f53d0");

    int m_4;
    CNavOrderVector m_8;
    int m_40;
};

class CWPNavigationFromMMI : public CRouteRingReader {
public:
    CWPNavigationFromMMI(int value);
    void release2(int) __asm__("FUN_081f869c");

    int m_4;
    CNavOrderVector m_8;
    int m_40;
};

class SData2 {
public:
    char m_unused0[12];
    int m_12;
};

class CNavCoreRingSpeicher {
public:
    int openPositioningChannel() __asm__("FUN_08e4975c");
    int openControlChannel() __asm__("FUN_08e4837c");
};

extern CNavCoreRingSpeicher g_navCoreRingSpeicher __asm__("d_09a76afc");
extern CNavCoreRingSpeicher g_navCoreRingSpeicher2 __asm__("d_09a76cc8");

void CSNCNavSpeechOutputImpl::readVoiceRequestResult(SData2 *message)
{
    vf14(message->m_12);
}

CNavSpeakerListRingSp::CNavSpeakerListRingSp(int value)
    : CNavSpeakers(32)
{
    readNavCoreMessage(value);
}

CNavTrailMgtFromGRM::CNavTrailMgtFromGRM(int value)
    : m_4(value), m_8(8)
{
    m_40 = g_navCoreRingSpeicher.openPositioningChannel();
    release(0);
}

CWPNavigationFromMMI::CWPNavigationFromMMI(int value)
    : m_4(value), m_8(8)
{
    m_40 = g_navCoreRingSpeicher2.openControlChannel();
    release2(0);
}
