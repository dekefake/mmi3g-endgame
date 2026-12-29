/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV23CPersistencyClientEntry=0x0954d250 _ZN9CHBStringD1Ev=0x08077774 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN23CPersistencyClientEntryD1Ev=0x08520df4 _ZdlPv=0x0807e414 */
#pragma interface

class CHBString
{
public:
    ~CHBString();

    const char *text() const { return m_data + 17; }

    char *m_data;
};

class CHBRecordColumn
{
public:
    ~CHBRecordColumn();
    int m_0[4];
};

void closePersistencyFile(const char *name) __asm__("FUN_08527820");

class CPersistencyClientEntry
{
public:
    virtual ~CPersistencyClientEntry();
    void clearGeneralData() __asm__("FUN_085209e4");
    void clearProfileData() __asm__("FUN_085207b4");
    CHBString m_name;
    int m_isOpen;
    int m_12[3];
    CHBRecordColumn m_24;
    CHBRecordColumn m_40;
    int m_56[4];
    CHBString m_72;
};

CPersistencyClientEntry::~CPersistencyClientEntry()
{
    if (m_isOpen)
        closePersistencyFile(m_name.text());
    clearGeneralData();
    clearProfileData();
}
