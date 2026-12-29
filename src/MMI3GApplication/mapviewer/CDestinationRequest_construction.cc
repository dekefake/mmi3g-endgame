/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBServiceImpl4C1Ev=0x08556e7c _ZN19CDestinationRequestC1EiiRK20CDestinationFlagListi=0x0855d14c _ZN20CDestinationFlagListC1Ev=0x08110bf0 _ZN6SData2C2Ev=0x080bbcc4 _ZTV15CHBServiceImpl4=0x0955b648 strncpy=0x0804b1ac */
#pragma interface

class SData2 {
public:
    SData2();
    ~SData2();
    virtual void vf00();
};

class SData3 {
public:
    char m_data0[52];
};

class CHBServiceImpl4 : public SData2 {
public:
    CHBServiceImpl4();

    int m_4;
    char m_unused8[4];
    SData3 m_12;
    int m_64;
    int m_68;
};

class CDestinationFlagList {
public:
    CDestinationFlagList();
    ~CDestinationFlagList();
    CDestinationFlagList &operator=(const CDestinationFlagList &other) __asm__("FUN_0855d10c");

    char m_data0[32];
};

class CDestinationRequest {
public:
    CDestinationRequest(int value, int value2, const CDestinationFlagList &destinationFlagList, int value3);

    int m_0;
    int m_4;
    CDestinationFlagList m_8;
    int m_40;
};

class SData {
public:
    char m_unused0[12];
    int m_12;
};

extern const char s_jv[] __asm__("d_0955b668");

extern "C" {
int strncpy(SData3 *, const char *, int);
}

int instance() __asm__("FUN_08557254");
SData *displayInfo() __asm__("FUN_08557034");

CHBServiceImpl4::CHBServiceImpl4()
{
    m_4 = instance();
    m_64 = 23;
    SData *data = displayInfo();
    m_68 = data->m_12;
    strncpy(&m_12, s_jv, 49);
}

CDestinationRequest::CDestinationRequest(int value, int value2, const CDestinationFlagList &destinationFlagList, int value3)
{
    m_0 = value;
    m_4 = value2;
    m_8 = destinationFlagList;
    m_40 = value3;
}
