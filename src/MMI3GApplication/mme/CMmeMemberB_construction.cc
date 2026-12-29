/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMmeMemberBC1EP5SData=0x083e30c8 _ZTV11CMmeMemberB=0x094fdb1c memcpy=0x08049910 */
#pragma interface

class SData;

class CMmeMemberB {
public:
    CMmeMemberB(SData *data);
    virtual void vf00();

    char m_unused4[4];
    char m_8[48];
};

class SData {
public:
    char m_unused0[8];
    char m_8[48];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CMmeMemberB::CMmeMemberB(SData *data)
{
    memcpy(m_8, data->m_8, 48);
}
