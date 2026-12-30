/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMapviewerGRJob7C1EiiPv=0x09327f20 _ZN7CGGRJobC2Ei=0x0931f7a4 _ZTV16CMapviewerGRJob7=0x09a0edd0 memcpy=0x08049910 */
#pragma interface

class CGGRJob {
public:
    CGGRJob(int);
    virtual void vf00();

    char m_unused4[20];
};

class CMapviewerGRJob7 : public CGGRJob {
public:
    CMapviewerGRJob7(int value3, int value, void *value2);

    int m_24;
    char m_28[40];
    int m_68;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CMapviewerGRJob7::CMapviewerGRJob7(int value3, int value, void *value2)
    : CGGRJob(6), m_24(value)
{
    memcpy(m_28, value2, 40);
    m_68 = value3;
}
