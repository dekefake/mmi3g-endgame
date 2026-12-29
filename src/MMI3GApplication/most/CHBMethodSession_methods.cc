/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CHBMethodSessionC1Eii=0x08c66898 _ZN16CHBParameterListC1Ev=0x0809e100 _ZN16CHBParameterMaskC1Ev=0x0809b4a8 _ZN8CHBTimerC1Ei=0x08094968 _ZTV16CHBMethodSession=0x09803f34 */
#pragma interface

class CHBParameterList {
public:
    CHBParameterList();
    ~CHBParameterList();

    char m_data0[20];
};

class CHBParameterMask {
public:
    CHBParameterMask();
    ~CHBParameterMask();

    char m_data0[12];
};

class CHBTimer {
public:
    CHBTimer(int);
    ~CHBTimer();

    char m_data0[16];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[24];
};

class CHBMethodSession {
public:
    CHBMethodSession(int value, int value2);
    virtual void vf00();

    short m_4;
    char m_unused6[2];
    int m_8;
    CHBParameterList m_12;
    CHBParameterList m_32;
    CHBParameterList m_52;
    CHBParameterList m_72;
    CHBParameterList m_92;
    CHBParameterList m_112;
    CHBParameterMask m_132;
    CHBParameterMask m_144;
    CHBParameterMask m_156;
    int m_168;
    CHBTimer m_172;
    CHBTimer m_188;
    int m_204;
    int m_208;
    CMostPayload m_212;
    signed char m_236;
    signed char m_237;
    char m_unused238[2];
    CMostPayload m_240;
    CHBTimer m_264;
    int m_280;
    int m_284;
    CHBTimer m_288;
};

class CPlayerItem {
public:
    int update() __asm__("FUN_0809e5c4");

    char m_data0[24];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();

    char m_unused4[456];
    CPlayerItem m_460;
    CPlayerItem m_484;
    CPlayerItem m_508;
    char m_unused532[44];
    CPlayerItem m_576;
    CPlayerItem m_600;
};

int update2(SData *data) __asm__("FUN_08c692e4");

CHBMethodSession::CHBMethodSession(int value, int value2)
    : m_4(value), m_8(1), m_168(0), m_172(value2), m_188(value2), m_204(0), m_208(0), m_236(15), m_237(0), m_264(value2), m_280(0), m_284(6), m_288(value2)
{
}

int update2(SData *data)
{
    data->vf24();
    data->m_460.update();
    data->m_484.update();
    data->m_508.update();
    data->m_576.update();
    return data->m_600.update();
}
