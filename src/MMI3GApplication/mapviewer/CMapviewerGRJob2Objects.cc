/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob2=0x09a0ec04 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN16CMapviewerGRJob2C1Ei=0x0932767c */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CMapviewerGRJob2 : public CGGRJob {
public:
    CMapviewerGRJob2(int value);
    virtual ~CMapviewerGRJob2();

private:
    int m_24;
};

CMapviewerGRJob2::CMapviewerGRJob2(int value)
    : CGGRJob(12)
{
    m_24 = value;
}
