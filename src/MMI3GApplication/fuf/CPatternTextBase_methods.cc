/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFeatureRefC1ERKS_=0x08e5e69c _ZN12CSetElementsC1Ei=0x08e6accc _ZN16CPatternTextBaseC1ERKi=0x08e66e38 _ZN16CSetElementsBaseC2Ev=0x08e5c11c _ZN17CPatternTableBaseC1EP6SData2i=0x08e66e6c _ZN6SData4C1EP5SDataP11CFeatureRef=0x08e6d2ac _ZN6ch_mapC2Ei=0x08c7ba44 _ZN9CSetNodesC2Ev=0x08e663f8 _ZTV12CSetElements=0x0986e23c _ZTV16CPatternTextBase=0x0986dfdc _ZTV17CPatternTableBase=0x0986dff8 */
#pragma interface

class SData2;
class SData3;
class SData;

class ch_map {
public:
    ch_map(int);
    ~ch_map();
    virtual void vf00();

    char m_unused4[68];
};

class CPatternTextBase : public ch_map {
public:
    CPatternTextBase(const int &value);

    int m_72;
};

class CPatternTableBase : public ch_map {
public:
    CPatternTableBase(SData2 *object, int value);

    int m_72;
};

class CFeatureTable {
public:
    SData3 *doSetId(int) __asm__("FUN_08c7bdd4");
    int getKey(int position) __asm__("FUN_08e674f0");
};

class CSetElementsBase {
public:
    CSetElementsBase();
    ~CSetElementsBase();
    virtual void vf00();
};

class CSetNodes {
public:
    CSetNodes();
    ~CSetNodes();
    void reserve(int) __asm__("FUN_08e664dc");

    char m_data[4];
};

class CSetElements : public CSetElementsBase, public CSetNodes {
public:
    CSetElements(int value);
};

class CFeatureRef {
public:
    CFeatureRef(const CFeatureRef &other);
    ~CFeatureRef();

    char m_data[4];
};

class SData4 {
public:
    SData4(SData *data, CFeatureRef *featureRef);

    short m_0;
    char m_unused2[2];
    CFeatureRef m_4;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class SData {
public:
    short m_0;
};

bool isSameNode(int, int) __asm__("FUN_08e666a4");
bool isSameNode2(int value3, int value, int value2) __asm__("FUN_08e69df0");

CPatternTextBase::CPatternTextBase(const int &value)
    : ch_map(1), m_72(value)
{
}

CPatternTableBase::CPatternTableBase(SData2 *object, int value)
    : ch_map(value), m_72(object->m_0)
{
}

int CFeatureTable::getKey(int position)
{
    SData3 *data = doSetId(position);
    return data->m_0;
}

bool isSameNode2(int value3, int value, int value2)
{
    return isSameNode(value, value2);
}

CSetElements::CSetElements(int value)
{
    reserve(value);
}

SData4::SData4(SData *data, CFeatureRef *featureRef)
    : m_0(data->m_0), m_4(*featureRef)
{
}
