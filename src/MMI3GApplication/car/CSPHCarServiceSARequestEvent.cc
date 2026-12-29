/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN36CSPHCarServiceSARequestInternalEventC2ERK23CSPHCarServiceSARequest=0x090b9940 _ZN28CSPHCarServiceSARequestEventC1ERK23CSPHCarServiceSARequest=0x090b9998 _ZTV28CSPHCarServiceSARequestEvent=0x099a4030 */

#pragma interface

void *operator new(unsigned size) throw();

struct CSPHCarServiceSARequest;

class CSPHCarServiceSARequestInternalEvent {
public:
    CSPHCarServiceSARequestInternalEvent(const CSPHCarServiceSARequest &data);
    virtual ~CSPHCarServiceSARequestInternalEvent();
    virtual void eventSlot2();
    virtual void send();

private:
    int m_4[7];
};

class CSPHCarServiceSARequestEvent : public CSPHCarServiceSARequestInternalEvent {
public:
    CSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data);
    virtual ~CSPHCarServiceSARequestEvent();
};

CSPHCarServiceSARequestEvent::CSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data) : CSPHCarServiceSARequestInternalEvent(data)
{
}

CSPHCarServiceSARequestEvent *createCSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data) __asm__("FUN_090b99bc");

CSPHCarServiceSARequestEvent *createCSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data)
{
    return new CSPHCarServiceSARequestEvent(data);
}

void sendCSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data) __asm__("FUN_090b99f4");

void sendCSPHCarServiceSARequestEvent(const CSPHCarServiceSARequest &data)
{
    createCSPHCarServiceSARequestEvent(data)->send();
}
