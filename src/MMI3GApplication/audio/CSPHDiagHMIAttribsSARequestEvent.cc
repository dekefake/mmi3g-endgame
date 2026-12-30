/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN40CSPHDiagHMIAttribsSARequestInternalEventC2ERK27CSPHDiagHMIAttribsSARequest=0x090c5590 _ZN32CSPHDiagHMIAttribsSARequestEventC1ERK27CSPHDiagHMIAttribsSARequest=0x090c55e4 _ZTV32CSPHDiagHMIAttribsSARequestEvent=0x099a9d00 */

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDiagHMIAttribsSARequest;

class CSPHDiagHMIAttribsSARequestInternalEvent {
public:
    CSPHDiagHMIAttribsSARequestInternalEvent(const CSPHDiagHMIAttribsSARequest &data);
    virtual ~CSPHDiagHMIAttribsSARequestInternalEvent();
    virtual void eventSlot2();
    virtual void send();

private:
    int m_4[6];
};

class CSPHDiagHMIAttribsSARequestEvent : public CSPHDiagHMIAttribsSARequestInternalEvent {
public:
    CSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data);
    virtual ~CSPHDiagHMIAttribsSARequestEvent();
};

CSPHDiagHMIAttribsSARequestEvent::CSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data) : CSPHDiagHMIAttribsSARequestInternalEvent(data)
{
}

CSPHDiagHMIAttribsSARequestEvent *createCSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data) __asm__("FUN_090c5608");

CSPHDiagHMIAttribsSARequestEvent *createCSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data)
{
    return new CSPHDiagHMIAttribsSARequestEvent(data);
}

void sendCSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data) __asm__("FUN_090c5640");

void sendCSPHDiagHMIAttribsSARequestEvent(const CSPHDiagHMIAttribsSARequest &data)
{
    createCSPHDiagHMIAttribsSARequestEvent(data)->send();
}
