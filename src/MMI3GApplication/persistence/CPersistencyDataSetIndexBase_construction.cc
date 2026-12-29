/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CPersistencyDataSetIndexBaseC1EP5SDatai=0x0851a584 _ZN6ch_mapC2Ei=0x08c7ba44 _ZTV28CPersistencyDataSetIndexBase=0x0954d234 */
#pragma interface

class SData;

class ch_map {
public:
    ch_map(int);
    virtual void vf00();

    char m_unused4[68];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class CPersistencyDataSetIndexBase : public ch_map {
public:
    CPersistencyDataSetIndexBase(SData *data, int value);

    SValues m_72;
};

class SData {
public:
    SValues m_0;
};

CPersistencyDataSetIndexBase::CPersistencyDataSetIndexBase(SData *data, int value)
    : ch_map(value), m_72(data->m_0)
{
}
