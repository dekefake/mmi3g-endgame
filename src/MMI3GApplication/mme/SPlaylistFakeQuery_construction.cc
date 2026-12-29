/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SFakeQueryC1EP6SData2RK12SQueryValue2=0x087d928c _ZN12CFakeQueriesC1Eii=0x087d9478 _ZN14SMmeSortedMap7C1Ev=0x087d7e78 _ZN14SMmeSortedMap8C1Ev=0x087d9460 _ZN16CPMediaSourceKeyC1Ev=0x091825b2 _ZN18CPMMEFolderSelectsC2ERK9CHBStringRK10CHBString2=0x087d6740 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN18SPlaylistFakeQueryC1EP5SDataRK11SQueryValue=0x087d7b64 _ZN20CPlaylistFakeQueriesC1Eii=0x087d7e90 _ZN9CMmeBase1C1EiP9CHBStringP10CHBString2=0x087db588 _ZTV12CFakeQueries=0x0962b240 _ZTV20CPlaylistFakeQueries=0x0962ac04 _ZTV9CMmeBase1=0x0962bd68 memcpy=0x08049910 */
#pragma interface

class SData;
class SQueryValue;
class SData2;
class SQueryValue2;
class CHBString;
class CHBString2;

class SPlaylistFakeQuery {
public:
    SPlaylistFakeQuery(SData *data, const SQueryValue &queryValue);

    int m_0;
    char m_4[16];
};

class SMmeSortedMap7 {
public:
    SMmeSortedMap7();

    char m_data0[40];
};

class CPlaylistFakeQueries {
public:
    CPlaylistFakeQueries(int value, int value2);
    virtual void vf00();

    int m_4;
    SMmeSortedMap7 m_8;
    int m_48;
};

class SFakeQuery {
public:
    SFakeQuery(SData2 *object, const SQueryValue2 &object2);

    int m_0;
    char m_4[16];
};

class SMmeSortedMap8 {
public:
    SMmeSortedMap8();

    char m_data0[40];
};

class CFakeQueries {
public:
    CFakeQueries(int value, int value2);
    virtual void vf00();

    int m_4;
    SMmeSortedMap8 m_8;
    int m_48;
};

class CPMMEFolderSelects {
public:
    CPMMEFolderSelects(const CHBString &, const CHBString2 &);
    virtual void vf00();

    char m_unused4[16];
};

class CPMediaSourceKey {
public:
    CPMediaSourceKey();

    char m_data0[12];
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    char m_data0[40];
};

class CMmeBase1 : public CPMMEFolderSelects {
public:
    CMmeBase1(int value, CHBString *text, CHBString2 *object);

    CPMediaSourceKey m_20;
    CPlaylistEntryList m_32;
    int m_72;
    int m_76;
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SPlaylistFakeQuery::SPlaylistFakeQuery(SData *data, const SQueryValue &queryValue)
    : m_0(data->m_0)
{
    memcpy(m_4, &queryValue, 16);
}

CPlaylistFakeQueries::CPlaylistFakeQueries(int value, int value2)
    : m_4(value), m_48(0)
{
}

SFakeQuery::SFakeQuery(SData2 *object, const SQueryValue2 &object2)
    : m_0(object->m_0)
{
    memcpy(m_4, &object2, 16);
}

CFakeQueries::CFakeQueries(int value, int value2)
    : m_4(value), m_48(0)
{
}

CMmeBase1::CMmeBase1(int value, CHBString *text, CHBString2 *object)
    : CPMMEFolderSelects(*text, *object), m_72(value), m_76(0)
{
}
