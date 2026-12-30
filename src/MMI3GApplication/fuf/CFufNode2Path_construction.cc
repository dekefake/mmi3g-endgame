/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CFufNode2PathC1EP5SData=0x08e72c78 _ZN6ch_mapC2Ei=0x08c7ba44 _ZTV13CFufNode2Path=0x0986e8a0 */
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

class CFufNode2Path : public ch_map {
public:
    CFufNode2Path(SData *data);

    SValues m_72;
};

class SData {
public:
    SValues m_0;
};

CFufNode2Path::CFufNode2Path(SData *data)
    : ch_map(1), m_72(data->m_0)
{
}
