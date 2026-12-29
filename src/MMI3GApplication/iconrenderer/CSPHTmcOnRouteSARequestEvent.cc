/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN36CSPHTmcOnRouteSARequestInternalEventC2ERK23CSPHTmcOnRouteSARequest=0x0905d9a8 _ZN28CSPHTmcOnRouteSARequestEventC1ERK23CSPHTmcOnRouteSARequest=0x0905da00 _ZTV28CSPHTmcOnRouteSARequestEvent=0x0998a804 */

#pragma interface

void *operator new(unsigned size) throw();

struct CSPHTmcOnRouteSARequest;

class CSPHTmcOnRouteSARequestInternalEvent {
public:
    CSPHTmcOnRouteSARequestInternalEvent(const CSPHTmcOnRouteSARequest &data);
    virtual ~CSPHTmcOnRouteSARequestInternalEvent();
    virtual void eventSlot2();
    virtual void send();

private:
    int m_4[7];
};

class CSPHTmcOnRouteSARequestEvent : public CSPHTmcOnRouteSARequestInternalEvent {
public:
    CSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data);
    virtual ~CSPHTmcOnRouteSARequestEvent();
};

CSPHTmcOnRouteSARequestEvent::CSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data) : CSPHTmcOnRouteSARequestInternalEvent(data)
{
}

CSPHTmcOnRouteSARequestEvent *createCSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data) __asm__("FUN_0905da24");

CSPHTmcOnRouteSARequestEvent *createCSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data)
{
    return new CSPHTmcOnRouteSARequestEvent(data);
}

void sendCSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data) __asm__("FUN_0905da5c");

void sendCSPHTmcOnRouteSARequestEvent(const CSPHTmcOnRouteSARequest &data)
{
    createCSPHTmcOnRouteSARequestEvent(data)->send();
}
