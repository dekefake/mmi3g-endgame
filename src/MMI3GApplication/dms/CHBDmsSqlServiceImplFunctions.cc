/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN17CHBDmsTableChangeC1ERS_=0x0832cffc _ZN17CHBDmsTableChangeD1Ev=0x0832d01c */
#include "CHBString.h"

#pragma interface

class CHBDmsStatementInfo;
class CHBDmsTableChange;

class CHBDmsSqlServiceImpl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(CHBDmsTableChange *);
    int contains(CHBString &, CHBString &) __asm__("FUN_083062b4");
    void requestQuery(CHBDmsStatementInfo &, int, int, const int &) __asm__("FUN_083134a8");
    int hasReplacement(CHBString &string) __asm__("FUN_083071c4");
    void notifyTable(CHBDmsTableChange &dmsTableChange) __asm__("FUN_083085ec");
};

class CHBDmsTableChange {
public:
    CHBDmsTableChange(CHBDmsTableChange &);
    ~CHBDmsTableChange();

    int m_value;
    int m_pad;
};

class CHBDmsSqlServiceImplData {
public:
    CHBDmsSqlServiceImplData &operator=(CHBDmsSqlServiceImplData &dmsSqlServiceImplData) __asm__("FUN_0830f008");

    CHBString m_string;
    int m_value;
    int m_value2;
};

extern const char sReplace[] __asm__("s_09486edc");

void handle(CHBDmsSqlServiceImpl *, CHBDmsTableChange *) __asm__("FUN_0832d990");
void requestQuery(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo) __asm__("FUN_083138bc");
void requestQuery2(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value) __asm__("FUN_083138e4");
void requestQuery3(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value) __asm__("FUN_08313904");
void requestQuery4(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value) __asm__("FUN_08313924");

int CHBDmsSqlServiceImpl::hasReplacement(CHBString &string)
{
    int result = 0;
    CHBString string2(sReplace);
    if (contains(string, string2))
        result = 1;
    return result;
}

void CHBDmsSqlServiceImpl::notifyTable(CHBDmsTableChange &dmsTableChange)
{
    if (dmsTableChange.m_value == 4) {
        CHBDmsTableChange dmsTableChange2(dmsTableChange);
        dmsTableChange2.m_value = 2;
        handle(this, &dmsTableChange2);
    }
    v4(&dmsTableChange);
}

CHBDmsSqlServiceImplData &CHBDmsSqlServiceImplData::operator=(CHBDmsSqlServiceImplData &dmsSqlServiceImplData)
{
    if (this != &dmsSqlServiceImplData) {
        m_string = dmsSqlServiceImplData.m_string;
        m_value = dmsSqlServiceImplData.m_value;
        m_value2 = dmsSqlServiceImplData.m_value2;
    }
    return *this;
}

void requestQuery(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo)
{
    int value = 1;
    dmsSqlServiceImpl->requestQuery(*dmsStatementInfo, 4711, 2, value);
}

void requestQuery2(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value)
{
    dmsSqlServiceImpl->requestQuery(*dmsStatementInfo, 4721, 1, value);
}

void requestQuery3(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value)
{
    dmsSqlServiceImpl->requestQuery(*dmsStatementInfo, 4711, 1, value);
}

void requestQuery4(CHBDmsSqlServiceImpl *dmsSqlServiceImpl, CHBDmsStatementInfo *dmsStatementInfo, const int &value)
{
    dmsSqlServiceImpl->requestQuery(*dmsStatementInfo, 4711, 1, value);
}
