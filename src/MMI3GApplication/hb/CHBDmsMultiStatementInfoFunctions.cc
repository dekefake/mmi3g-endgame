/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN25CBrowserConfirmDialogDataC1ERiR9CHBStringS2_S2_=0x083a4e74 _ZN23CBrowserLoginDialogDataC1ERiR9CHBStringS2_S2_=0x083a51f0 */
#include "CHBString.h"

class CHBDmsStatementDataDmsSharedPtr {
public:
    int get() __asm__("FUN_08315c5c");

    int m_value;
};

class CBrowserConfirmDialogData {
public:
    CBrowserConfirmDialogData(int &value, CHBString &string, CHBString &string2, CHBString &string3);

    int m_value;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
};

class CBrowserLoginDialogData {
public:
    CBrowserLoginDialogData(int &value, CHBString &string, CHBString &string2, CHBString &string3);

    int m_value;
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
};

extern const char sCHBDmsMultiStatementInfoCpp[] __asm__("s_094875dc");
extern const char sCHBDmsStatementInfoCpp[] __asm__("s_094875fc");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int handle(int) __asm__("FUN_08315304");
int handle2(int) __asm__("FUN_08315c4c");
int update(const int &value) __asm__("FUN_08315358");

int update(const int &value)
{
    int result = value;
    if (result)
        return handle(result);
    hbAssertFailed(371, sCHBDmsMultiStatementInfoCpp);
    if (!value)
        hbAssertFailed(377, sCHBDmsMultiStatementInfoCpp);
    return 0;
}

int CHBDmsStatementDataDmsSharedPtr::get()
{
    int value = m_value;
    if (value)
        return handle2(value);
    hbAssertFailed(371, sCHBDmsStatementInfoCpp);
    if (!m_value)
        hbAssertFailed(377, sCHBDmsStatementInfoCpp);
    return 0;
}

CBrowserConfirmDialogData::CBrowserConfirmDialogData(int &value, CHBString &string, CHBString &string2, CHBString &string3)
    : m_value(value), m_string(string), m_string2(string2), m_string3(string3)
{
}

CBrowserLoginDialogData::CBrowserLoginDialogData(int &value, CHBString &string, CHBString &string2, CHBString &string3)
    : m_value(value), m_string(string), m_string2(string2), m_string3(string3)
{
}
