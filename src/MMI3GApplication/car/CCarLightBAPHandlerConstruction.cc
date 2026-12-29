/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CCarLightBAPHandler=0x09676aa4 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN23CCarLightBAPHandlerBaseD2Ev=0x0886af64 _ZN19CCarLightBAPHandlerD1Ev=0x088699ec _ZN19CCarLightBAPHandlerD0Ev=0x08869970 _ZdlPv=0x0807e414 */

#pragma interface

class CCarLightModel;

class CCarLightBAPHandlerBase {
public:
    virtual ~CCarLightBAPHandlerBase();

    int m_4[5];
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CCarLightBAPHandler : public CCarLightBAPHandlerBase {
public:
    virtual ~CCarLightBAPHandler();
    void release() __asm__("FUN_08869934");

private:
    CCarLightModel *m_24;
    int m_28[4];
    CMostPayload m_44;
};

class CCarLightModel {
public:
    void removeClient(CCarLightBAPHandler *client) __asm__("FUN_08c6f068");
};

class CCarRecord {
public:
    void removeListener(CCarLightBAPHandler *listener) __asm__("FUN_08c6e32c");
};

CCarRecord *interiorLightRecord(CCarLightModel *model) __asm__("FUN_091e4466");
CCarRecord *exteriorLightRecord(CCarLightModel *model) __asm__("FUN_091e448e");

CCarLightBAPHandler::~CCarLightBAPHandler()
{
    interiorLightRecord(m_24)->removeListener(this);
    exteriorLightRecord(m_24)->removeListener(this);
    release();
    m_24->removeClient(this);
}
