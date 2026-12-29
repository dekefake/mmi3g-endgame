/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CBTPersistenceData=0x0964ccec _ZN9CHBStringD1Ev=0x08077774 _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN18CBTPersistenceDataD0Ev=0x0880a69c _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CSPHPersistenceClientBaseBroker;

class CPersistenceClient {
public:
    virtual ~CPersistenceClient();

    int m_4[3];
};

class CBTPersistenceData : public CPersistenceClient {
public:
    virtual ~CBTPersistenceData();

private:
    CHBString m_16;
    CHBString m_20;
    int m_24[4];
    CSPHPersistenceClientBaseBroker *m_40;
};

class CSPHPersistenceClientBaseBroker {
public:
    void cancel(int id, CBTPersistenceData *client) __asm__("FUN_08719604");
};

CBTPersistenceData::~CBTPersistenceData()
{
    m_40->cancel(-2147483647, this);
    m_40->cancel(-2147483645, this);
    m_40->cancel(-2147483648, this);
    m_40->cancel(-2147483646, this);
}
