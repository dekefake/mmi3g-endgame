/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSacEventForwarderD0Ev=0x089ec8e4 _ZTV18CSacEventForwarder=0x09727970 _ZdlPv=0x0807e414 */
#pragma interface

int destroyThread(void *object) __asm__("FUN_0804ad68");

class COwner {
public:
    virtual void v0(), v1(), v2();
    virtual void detach();
};

class CSacEventForwarder {
public:
    virtual ~CSacEventForwarder();

private:
    void *m_4;
    COwner *m_8;
};

CSacEventForwarder::~CSacEventForwarder()
{
    if (m_4)
        destroyThread(m_4);
    if (m_8)
        m_8->detach();
}
