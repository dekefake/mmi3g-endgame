/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBTimerClientD2Ev=0x086ed1c4 _ZN8CSWTimerD0Ev=0x086ed0a8 _ZN9CHBStringD1Ev=0x08077774 _ZTV8CSWTimer=0x095cf348 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

void clearText(CHBString *part) __asm__("FUN_086ef258");

class CHBTimerClient {
public:
    virtual ~CHBTimerClient();

private:
    int m_4;
};

class CSWTimer : public CHBTimerClient {
public:
    virtual ~CSWTimer();

private:
    CObject *m_8;
    CHBString m_12;
};

CSWTimer::~CSWTimer()
{
    clearText(&m_12);
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
}
