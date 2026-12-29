/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerGRJob4=0x09a0ece4 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN16CMapviewerGRJob4C1Ei=0x09327b10 */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CMapviewerGRJob4 : public CGGRJob {
public:
    CMapviewerGRJob4(int value);
    virtual ~CMapviewerGRJob4();

private:
    int m_24;
};

CMapviewerGRJob4::CMapviewerGRJob4(int value)
    : CGGRJob(9)
{
    m_24 = value;
}
