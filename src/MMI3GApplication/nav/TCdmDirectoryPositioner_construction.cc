/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14TCdmFileHandleC1Ev=0x08e8eda0 _ZTV14TCdmFileHandle=0x09878808 memset=0x0804b7cc */
#pragma interface

class TCdmFileHandle {
public:
    TCdmFileHandle();
    virtual void vf00();

    int m_4;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

TCdmFileHandle::TCdmFileHandle()
{
    memset(&m_4, 0, 20);
    m_4 = 0;
}
