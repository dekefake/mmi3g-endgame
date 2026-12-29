/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob6=0x09a0ed7c _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN16CMapviewerGRJob6C1Ei=0x09327dbc */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CMapviewerGRJob6 : public CGGRJob {
public:
    CMapviewerGRJob6(int value);
    virtual ~CMapviewerGRJob6();

private:
    int m_24;
};

CMapviewerGRJob6::CMapviewerGRJob6(int value)
    : CGGRJob(10)
{
    m_24 = value;
}
