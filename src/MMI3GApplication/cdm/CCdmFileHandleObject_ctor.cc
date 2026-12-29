/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CCdmFileHandleObjectC1Eb=0x08ebbb08 _ZTV20CCdmFileHandleObject=0x09892364 memset=0x0804b7cc */
#pragma interface

extern "C" void *memset(void *to, int value, unsigned size);

struct SCdmBuffer {
    int m_0[5944];
    SCdmBuffer() { memset(this, 0, sizeof *this); }
};

class CCdmFileHandleObject {
public:
    CCdmFileHandleObject(bool b);
    virtual void vf08();

private:
    SCdmBuffer m_data;
    int m_23780;
    bool m_23784;
};

CCdmFileHandleObject::CCdmFileHandleObject(bool b) : m_23780(0), m_23784(b)
{
    memset(&m_data, 0, sizeof m_data);
}
