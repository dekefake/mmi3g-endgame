/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CDebprotChannelStreamD1Ev=0x08e83db8 _ZN25CDebprotChannelStreamBaseD2Ev=0x08e83760 _ZTV21CDebprotChannelStream=0x09874fc8 _ZdlPv=0x0807e414 */
#pragma interface

class CDebprotChannelStream;
class CDebprotChannelStreamBase;
class SCdmLock;

class CDebprotChannelStreamBase {
public:
    virtual ~CDebprotChannelStreamBase();
};

class CDebprotChannelStream : public CDebprotChannelStreamBase {
public:
    virtual ~CDebprotChannelStream();
    void doCDebprotChannelStream() __asm__("FUN_08e83b70");

    int m_4[3];
    SCdmLock *m_16;
};

int muxUnlock(SCdmLock *) __asm__("FUN_08e8916c");

CDebprotChannelStream::~CDebprotChannelStream()
{
    doCDebprotChannelStream();
    if (m_16) {
        muxUnlock(m_16);
        m_16 = 0;
    }
}
