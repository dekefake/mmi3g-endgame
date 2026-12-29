/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBVariantC1ERK13CHBBinaryData=0x08328eb0 _ZN13CHBBinaryDataC1ERKS_=0x0832c758 _ZN21CDmsRowValuesBaseBaseC1EP5SData=0x08328740 _ZTV21CDmsRowValuesBaseBase=0x094894c0 */
#pragma interface

class CHBBinaryData;
class SData;
class CHBBlob;

class CHBVariantRow {
public:
    void retain() __asm__("FUN_0831cec8");

    int m_0;
};

class CDmsRowValuesBaseBase {
public:
    CDmsRowValuesBaseBase(SData *data);
    virtual void vf00();

    CHBVariantRow m_4;
};

class CHBVariant {
public:
    CHBVariant(const CHBBinaryData &hbBinaryData);
    void retain2() __asm__("FUN_08328a90");

    signed char m_0;
    char m_unused1[3];
    int m_4;
};

class CHBBinaryData {
public:
    CHBBinaryData(const CHBBinaryData &other);
    void retain3() __asm__("FUN_0832c6cc");
    CHBBlob *ptr() const __asm__("FUN_0832c5e4");

    int m_0;
};

class SData {
public:
    char m_unused0[4];
    int m_4;
};

int binaryBuffer(const CHBBlob &) __asm__("FUN_08328d28");

CDmsRowValuesBaseBase::CDmsRowValuesBaseBase(SData *data)
{
    m_4.m_0 = data->m_4;
    m_4.retain();
}

CHBVariant::CHBVariant(const CHBBinaryData &hbBinaryData)
    : m_0(9)
{
    m_4 = binaryBuffer(*hbBinaryData.ptr());
    retain2();
}

CHBBinaryData::CHBBinaryData(const CHBBinaryData &other)
    : m_0(other.m_0)
{
    retain3();
}
