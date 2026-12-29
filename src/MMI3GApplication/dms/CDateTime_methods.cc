/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CHBString2C1EP5SData=0x08078040 _ZN11CHBDmsTableC1Ev=0x0832cbf8 _ZN15CHBBinaryBufferC1Eii=0x0832c15c _ZN15CHBDmsConditionC1Ev=0x0832cd8c _ZN16CHBVariantColumnC1EiRK15CHBVariantValue=0x0832b384 _ZN20CVariantColumnObjectC2Ev=0x0832b27c _ZTV15CHBBinaryBuffer=0x0948978c atomic_add=0x0804992c memcpy=0x08049910 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBVariant;
class CHBVariantList;
class CHBDmsInputStream;
class CHBDmsOutputStream;
class CHBDmsInputStream2;
class CHBVariantValue;
class CHBString;
class SData;

class CDateTime {
public:
    int query(CHBDmsInputStream &stream) __asm__("FUN_0832aafc");
    int query2(CHBDmsOutputStream &stream) __asm__("FUN_0832ab16");

    int m_0;
    int m_4;
};

class CHBResult {
public:
    int query3(CHBDmsInputStream2 &stream) __asm__("FUN_0832afec");
};

class CHBVariantColumn {
public:
    CHBVariantColumn(int value, const CHBVariantValue &hbVariantValue);

    int m_0;
    char m_4[8];
};

class CHBDmsBaseStream {
public:
    int readString(CHBString &, int) __asm__("FUN_0832bd14");
    int readString2(int value, CHBString *text) __asm__("FUN_0832bde8");
};

class CVariantColumnObject {
public:
    CVariantColumnObject();
    ~CVariantColumnObject();
    virtual void vf00();

    char m_unused4[4];
};

class CHBBinaryBuffer : public CVariantColumnObject {
public:
    CHBBinaryBuffer(int value, int value2);
    int reserve(int) __asm__("FUN_0832c0e8");

    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CHBBinaryData {
public:
    void release() __asm__("FUN_0832c7ac");
    int retain() __asm__("FUN_0832c6cc");
    CHBBinaryData &operator=(const CHBBinaryData &other) __asm__("FUN_0832c820");

    int m_0;
};

class CHBString2 {
public:
    CHBString2(SData *);
    ~CHBString2();

    char m_data0[4];
};

class CHBDmsTable {
public:
    CHBDmsTable();

    CHBString2 m_0;
    CHBString2 m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHBDmsCondition {
public:
    CHBDmsCondition();

    CHBString2 m_0;
    int m_4;
};

class CHBVariantArrayData {
public:
    int set(int, const CHBVariant &) __asm__("FUN_083285d0");

    char m_unused0[8];
    int m_8;
};

class CHBVariantRowArray {
public:
    int set2(int, const CHBVariantList &) __asm__("FUN_0832a098");

    char m_unused0[8];
    int m_8;
};

class CHBDmsInputStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int vf2c(CDateTime *);
};

class CHBDmsOutputStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24(int, int);
};

class CHBDmsInputStream2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1c(CHBResult *);
};

extern SData g_data __asm__("d_09489870");
extern SData g_data2 __asm__("d_09489898");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
int atomic_add(int, int);
}

int dmsEntryListAdd(CHBVariantArrayData *hbVariantArrayData, CHBVariant *item) __asm__("FUN_08328690");
int dmsGroupListAdd(CHBVariantRowArray *hbVariantRowArray, CHBVariantList *item) __asm__("FUN_0832a160");
void hbTextRetain(int value) __asm__("FUN_0832c090");

int dmsEntryListAdd(CHBVariantArrayData *hbVariantArrayData, CHBVariant *item)
{
    return hbVariantArrayData->set(hbVariantArrayData->m_8, *item);
}

int dmsGroupListAdd(CHBVariantRowArray *hbVariantRowArray, CHBVariantList *item)
{
    return hbVariantRowArray->set2(hbVariantRowArray->m_8, *item);
}

int CDateTime::query(CHBDmsInputStream &stream)
{
    return stream.vf2c(this);
}

int CDateTime::query2(CHBDmsOutputStream &stream)
{
    return stream.vf24(m_0, m_4);
}

int CHBResult::query3(CHBDmsInputStream2 &stream)
{
    return stream.vf1c(this);
}

CHBVariantColumn::CHBVariantColumn(int value, const CHBVariantValue &hbVariantValue)
    : m_0(value)
{
    memcpy(m_4, &hbVariantValue, 8);
}

int CHBDmsBaseStream::readString2(int value, CHBString *text)
{
    return readString(*text, value);
}

void hbTextRetain(int value)
{
    atomic_add(value + 4, 1);
}

CHBBinaryBuffer::CHBBinaryBuffer(int value, int value2)
    : m_8(0), m_12(0), m_16(value), m_20(value2), m_24(0)
{
    reserve(value);
}

CHBBinaryData &CHBBinaryData::operator=(const CHBBinaryData &other)
{
    release();
    m_0 = other.m_0;
    retain();
}

CHBDmsTable::CHBDmsTable()
    : m_0(&g_data), m_4(&g_data), m_8(4), m_12(0), m_16(0)
{
}

CHBDmsCondition::CHBDmsCondition()
    : m_0(&g_data2), m_4(0)
{
}

CHBBinaryBuffer *createCHBBinaryBuffer(int value, int value2) __asm__("FUN_0832c1a4");
CHBBinaryBuffer *createCHBBinaryBuffer(int value, int value2)
{
    return new CHBBinaryBuffer(value, value2);
}
