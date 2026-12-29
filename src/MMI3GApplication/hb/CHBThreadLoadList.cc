/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN23PersistenceStubReplyMsgC1Ev=0x0871a71c _ZN24CSPHSDARSTunerClientBaseC1Ei=0x0871aaac */
#include "CHBString.h"

class CHBEncodingTable;

class CHBThreadLoadList {
public:
    void clear() __asm__("FUN_0808184c");
};

class CPersistenceData {
public:
    CPersistenceData();
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CNavStringList {
public:
    CNavStringList();
};

class PersistenceStubReplyMsg {
public:
    PersistenceStubReplyMsg();

    int m_pad[6];
    CPersistenceData m_persistenceData;
    int m_pad2[3];
    CHBString m_string;
    CPersistenceIntArray m_persistenceIntArray;
    int m_pad3[3];
    CPersistenceIntArray m_persistenceIntArray2;
    int m_pad4[3];
    CNavStringList m_navStringList;
    int m_pad5[3];
    CHBString m_string2;
};

class CSPHSDARSTunerClientBase {
public:
    CSPHSDARSTunerClientBase(int value);

    int m_pad[6];
    CPersistenceData m_persistenceData;
    int m_pad2[3];
    CHBString m_string;
    CPersistenceIntArray m_persistenceIntArray;
    int m_pad3[3];
    CPersistenceIntArray m_persistenceIntArray2;
    int m_pad4[3];
    CNavStringList m_navStringList;
    int m_pad5[3];
    CHBString m_string2;
};

class CHBThreadLoadListData {
public:
    int m_pad[7];
};

extern CHBEncodingTable g_encodingTable __asm__("d_09a583d0");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
void resize(CHBThreadLoadList *, int, CHBThreadLoadListData *) __asm__("FUN_080817c8");
int handle(int, CSPHSDARSTunerClientBase *) __asm__("FUN_0871a9d0");
int encodeCharacters(CHBEncodingTable &, CHBString &, void *, unsigned, int) __asm__("FUN_08c79c0c");
int toAscii(CHBString &string, void *value, unsigned value2, int value3) __asm__("FUN_08c7ac14");

void CHBThreadLoadList::clear()
{
    CHBThreadLoadListData threadLoadListData;
    hbMemset(&threadLoadListData, 0, 28);
    resize(this, 0, &threadLoadListData);
}

PersistenceStubReplyMsg::PersistenceStubReplyMsg()
{
}

CSPHSDARSTunerClientBase::CSPHSDARSTunerClientBase(int value)
{
    handle(value, this);
}

int toAscii(CHBString &string, void *value, unsigned value2, int value3)
{
    return encodeCharacters(g_encodingTable, string, value, value2, value3);
}
