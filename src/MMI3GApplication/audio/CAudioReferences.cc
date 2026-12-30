/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBBufferPointerD1Ev=0x0807d3bc */
class CHBBuffer {
public:
    void release() __asm__("FUN_0807d364");
};

class CHBBufferPointer {
public:
    ~CHBBufferPointer();

private:
    CHBBuffer *m_object;
};

class CHBMemoryStream {
public:
    void release() __asm__("FUN_0807d4a0");

private:
    CHBBuffer *m_object;
};

CHBBufferPointer::~CHBBufferPointer()
{
    if (m_object)
        m_object->release();
}

void CHBMemoryStream::release()
{
    if (m_object) {
        m_object->release();
        m_object = 0;
    }
}
