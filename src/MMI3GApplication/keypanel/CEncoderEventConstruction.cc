/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CKeyEventC1Ev=0x087078f4 _ZN13CEncoderEventC1Ev=0x0870794e _ZN13CEncoderEventD1Ev=0x087079a4 */

class CEncoderEvent {
public:
    CEncoderEvent();
    ~CEncoderEvent();

    int m_0;
    int m_4;
    signed char m_8;
};

class CKeyEvent {
public:
    CKeyEvent();

    int m_0;
    int m_4;
    int m_8;
};

CKeyEvent::CKeyEvent()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CEncoderEvent::CEncoderEvent()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CEncoderEvent::~CEncoderEvent()
{
}
