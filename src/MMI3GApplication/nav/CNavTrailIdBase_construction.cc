/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavTrailIdBaseC1EP5SData=0x081b0328 _ZTV15CNavTrailIdBase=0x094091e8 memcpy=0x08049910 */
#pragma interface

class SData;

class CNavTrailIdBase {
public:
    CNavTrailIdBase(SData *data);
    virtual void vf00();

    char m_4[16];
};

class SData {
public:
    char m_unused0[4];
    char m_4[16];
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CNavTrailIdBase::CNavTrailIdBase(SData *data)
{
    memcpy(m_4, data->m_4, 16);
}
