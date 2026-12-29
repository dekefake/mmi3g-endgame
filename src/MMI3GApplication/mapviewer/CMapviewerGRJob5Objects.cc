/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob5=0x09a0ed30 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN16CMapviewerGRJob5C1Ei=0x09327c68 */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CMapviewerGRJob5 : public CGGRJob {
public:
    CMapviewerGRJob5(int value);
    virtual ~CMapviewerGRJob5();

private:
    int m_24;
};

CMapviewerGRJob5::CMapviewerGRJob5(int value)
    : CGGRJob(4)
{
    m_24 = value;
}
