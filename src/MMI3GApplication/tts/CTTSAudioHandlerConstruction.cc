/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTTSAudioHandler=0x09711ee0 _ZN24CAudioManagementListenerD2Ev=0x08391aa4 _ZN16CTTSAudioHandlerD1Ev=0x089abc38 _ZN16CTTSAudioHandlerD0Ev=0x089abc74 _ZdlPv=0x0807e414 */

#pragma interface

class CTTSAudioHandler;

class CAudioManagementListener {
public:
    virtual ~CAudioManagementListener();

    int m_4[4];
};

class CSGAudioManagementClientBaseBroker {
public:
    void release() __asm__("FUN_083907fc");
    void detach(CTTSAudioHandler *client) __asm__("FUN_08390884");
};

class CTTSAudioHandler : public CAudioManagementListener {
public:
    virtual ~CTTSAudioHandler();

private:
    CSGAudioManagementClientBaseBroker *m_20;
};

CTTSAudioHandler::~CTTSAudioHandler()
{
    m_20->detach(this);
    m_20->release();
}
