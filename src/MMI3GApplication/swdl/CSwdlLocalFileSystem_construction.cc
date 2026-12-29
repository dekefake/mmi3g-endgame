/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CSWDataBufferObjectC2Ev=0x086e4748 _ZN20CSwdlLocalFileSystemC1EiP13CSWFileThread=0x0869b19c _ZN5SDataC1Ev=0x0869b0b8 _ZTV20CSwdlLocalFileSystem=0x095be8c4 */
#pragma interface

class CSWFileThread;

class CSWDataBufferObject {
public:
    CSWDataBufferObject();
    ~CSWDataBufferObject();
    virtual void vf00();

    char m_unused4[12];
};

class SData {
public:
    SData();
    ~SData();

    char m_data[4];
};

class CSwdlLocalFileSystem : public CSWDataBufferObject {
public:
    CSwdlLocalFileSystem(int value, CSWFileThread *swFileThread);

    int m_16;
    CSWFileThread *m_20;
    SData m_24;
};

class CSWFileThread {
public:
    void store(CSwdlLocalFileSystem *) __asm__("FUN_086a9a0c");
};

CSwdlLocalFileSystem::CSwdlLocalFileSystem(int value, CSWFileThread *swFileThread)
    : m_16(value), m_20(swFileThread)
{
    m_20->store(this);
}
