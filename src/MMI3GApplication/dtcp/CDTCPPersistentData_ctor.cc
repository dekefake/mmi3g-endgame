/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV19CDTCPPersistentData=0x0951b000 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN19CPersistentDataBaseC2ERK9CHBString=0x08523768 _ZN20CDTCPPersistentValueC1EP19CDTCPPersistentData=0x08441a20 _ZN19CDTCPPersistentDataC1EP23CDTCPPersistenceHandler=0x08441d78 */
#pragma interface

class CHBString
{
public:
    CHBString(const char *text);
    ~CHBString();
    int m_0;
};

const char **programName() __asm__("FUN_0804d424");
class CDTCPPersistenceHandler;
class CDTCPPersistentData;

class CPersistentDataBase
{
public:
    CPersistentDataBase(const CHBString &name);
    virtual ~CPersistentDataBase();
    int m_4[5];
};

class CDTCPPersistentValue
{
public:
    CDTCPPersistentValue(CDTCPPersistentData *owner);
    int m_0;
};

class CDTCPPersistentData : public CPersistentDataBase
{
public:
    CDTCPPersistentData(CDTCPPersistenceHandler *handler);
    virtual ~CDTCPPersistentData();
    CDTCPPersistenceHandler *m_handler;
    CDTCPPersistentValue m_value;
};

CDTCPPersistentData::CDTCPPersistentData(CDTCPPersistenceHandler *handler)
    : CPersistentDataBase(*programName()),
      m_handler(handler),
      m_value(this)
{
}
