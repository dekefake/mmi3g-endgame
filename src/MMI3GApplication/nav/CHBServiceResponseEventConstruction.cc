/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBServiceResponseEvent=0x093d4a48 _ZN25CServiceResponseEventBaseC2Ev=0x080722a0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c */

#pragma interface

class CHBInputStream;

class CServiceResponseEventBase {
public:
    CServiceResponseEventBase();
    virtual ~CServiceResponseEventBase();

    int m_4[10];
};

class CHBServiceResponseEvent : public CServiceResponseEventBase {
public:
    CHBServiceResponseEvent(CHBInputStream &stream);
    virtual ~CHBServiceResponseEvent();
    void readHeader(CHBInputStream &stream) __asm__("FUN_0806e780");

private:
    int m_44;
};

CHBServiceResponseEvent::CHBServiceResponseEvent(CHBInputStream &stream)
{
    m_44 = 0;
    readHeader(stream);
}
