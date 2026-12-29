/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CMapviewerGRJob=0x09a0ebb4 _ZN7CGGRJobC2Ej=0x0931f7a4 _ZN15CMapviewerGRJobC1Eiii=0x093274fc */

#pragma interface

class CGGRJob {
public:
    CGGRJob(unsigned int value);
    virtual ~CGGRJob();

    int m_4[5];
};

class CMapviewerGRJob : public CGGRJob {
public:
    CMapviewerGRJob(int value1, int value2, int value3);
    virtual ~CMapviewerGRJob();

private:
    int m_24;
    int m_28;
    int m_32;
};

CMapviewerGRJob::CMapviewerGRJob(int value1, int value2, int value3)
    : CGGRJob(8)
{
    m_24 = value2;
    m_28 = value1;
    m_32 = value3;
}
