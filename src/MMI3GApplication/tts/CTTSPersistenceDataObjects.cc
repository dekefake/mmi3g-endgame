/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTTSPersistenceData=0x09711de8 _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN19CTTSPersistenceDataD0Ev=0x089ab8fc _ZdlPv=0x0807e414 */

#pragma interface

class CTTSPersistenceData;

class CPersistenceClient {
public:
    virtual ~CPersistenceClient();

    int m_4[4];
};

class CSPHPersistenceClientBaseBroker {
public:
    void release() __asm__("FUN_08719590");
    void cancel(int id, CTTSPersistenceData *client) __asm__("FUN_08719604");
};

class CTTSPersistenceData : public CPersistenceClient {
public:
    virtual ~CTTSPersistenceData();

private:
    CSPHPersistenceClientBaseBroker *m_20;
};

CTTSPersistenceData::~CTTSPersistenceData()
{
    m_20->cancel(-2147483645, this);
    m_20->release();
}
