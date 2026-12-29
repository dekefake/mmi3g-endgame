/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CCarClimateBAPHandler=0x09669480 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN18CCarBAPHandlerBaseD2Ev=0x0884dc80 _ZN21CCarClimateBAPHandlerD1Ev=0x08849580 _ZN21CCarClimateBAPHandlerD0Ev=0x08849608 _ZdlPv=0x0807e414 */

#pragma interface

class CCarClimateModel;

class CCarBAPHandlerBase {
public:
    virtual ~CCarBAPHandlerBase();

    int m_4[4];
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CCarClimateBAPHandler : public CCarBAPHandlerBase {
public:
    virtual ~CCarClimateBAPHandler();

private:
    CCarClimateModel *m_20;
    int m_24[6];
    CMostPayload m_48;
};

class CCarClimateModel {
public:
    void removeClient(CCarClimateBAPHandler *client) __asm__("FUN_08c6f068");
};

class CCarRecord {
public:
    void removeAllListeners() __asm__("FUN_08c5d4d0");
    void removeListener(CCarClimateBAPHandler *listener) __asm__("FUN_08c6e32c");
};

CCarRecord *acMasterRecord(CCarClimateModel *model) __asm__("FUN_091e43b4");
CCarRecord *auxTimerRecord(CCarClimateModel *model) __asm__("FUN_091e43da");

CCarClimateBAPHandler::~CCarClimateBAPHandler()
{
    acMasterRecord(m_20)->removeListener(this);
    auxTimerRecord(m_20)->removeListener(this);
    acMasterRecord(m_20)->removeAllListeners();
    auxTimerRecord(m_20)->removeAllListeners();
    m_20->removeClient(this);
}
