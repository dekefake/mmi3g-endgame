/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CBrowserTimerMsg=0x094eb0d4 _ZN12Browser7BaseC2Ei=0x083a6ab4 _ZN16CBrowserTimerMsgC1Eiii=0x083a6428 _ZTV17CBrowserWindowMsg=0x094eb114 _ZN17CBrowserWindowMsgC1Eiii=0x083a6750 */

#pragma interface

class Browser7Base {
public:
    Browser7Base(int value);
    virtual ~Browser7Base();

    int m_4[2];
};

class CBrowserTimerMsg : public Browser7Base {
public:
    CBrowserTimerMsg(int value1, int value2, int value3);
    virtual ~CBrowserTimerMsg();

    int m_12;
    int m_16;
};

class CBrowserWindowMsg : public Browser7Base {
public:
    CBrowserWindowMsg(int value1, int value2, int value3);
    virtual ~CBrowserWindowMsg();

    int m_12;
    int m_16;
};

CBrowserTimerMsg::CBrowserTimerMsg(int value1, int value2, int value3)
    : Browser7Base(value1)
{
    m_12 = value2;
    m_16 = value3;
}

CBrowserWindowMsg::CBrowserWindowMsg(int value1, int value2, int value3)
    : Browser7Base(value1)
{
    m_12 = value2;
    m_16 = value3;
}
