/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CCOMVersionListC1EPv=0x080bbb08 _ZN15SPhoneBookEntryC1EP9BtObject2=0x0882e050 _ZN16CHBSqlStringListC1EPv=0x0806c508 _ZN9CHBStringC1EPv=0x08078b38 */

struct BtObject2;
class CCOMVersionList;
class CHBSqlStringList;
class CHBString;
class SPhoneBookEntry;

struct BtObject2 {
    int m_0;
    int m_4;
    int m_8;
    char m_12[4];
    char m_16[4];
    int m_20;
    char m_24[16];
    char m_40[16];
    char m_56[4];
};

class CCOMVersionList {
public:
    CCOMVersionList(void *);

    int m_0;
};

class CHBSqlStringList {
public:
    CHBSqlStringList(void *);

    int m_0;
};

class CHBString {
public:
    CHBString(void *);

    int m_0;
};

class SPhoneBookEntry {
public:
    SPhoneBookEntry(BtObject2 *);

    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    int m_20;
    CHBSqlStringList m_24;
    int m_pad28[3];
    CCOMVersionList m_40;
    int m_pad44[3];
    char m_56[4];
};

void btObjectCall(void *, void *) __asm__("FUN_0882dfbc");

SPhoneBookEntry::SPhoneBookEntry(BtObject2 *data)
    : m_0(data->m_0), m_4(data->m_4), m_8(data->m_8), m_12(data->m_12), m_16(data->m_16), m_20(data->m_20), m_24(data->m_24), m_40(data->m_40)
{
    btObjectCall(m_56, data->m_56);
}
