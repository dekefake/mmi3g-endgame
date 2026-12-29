/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CInfoStackC1EP5SData=0x08e72c44 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZTV10CInfoStack=0x0986e874 */
#pragma interface

class SData;

class CMmeBaseC {
public:
    CMmeBaseC(int);
    virtual void vf00();

    char m_unused4[40];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class CInfoStack : public CMmeBaseC {
public:
    CInfoStack(SData *data);

    SValues m_44;
};

class SData {
public:
    SValues m_0;
};

CInfoStack::CInfoStack(SData *data)
    : CMmeBaseC(1), m_44(data->m_0)
{
}
