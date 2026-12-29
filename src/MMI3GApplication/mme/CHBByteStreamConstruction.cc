/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBByteStreamD1Ev=0x08c7a8d0 */

class CHBByteStream {
public:
    ~CHBByteStream();
    void release() __asm__("FUN_08c7a7fc");

private:
    int m_0;
};

CHBByteStream::~CHBByteStream()
{
    release();
    m_0 = 0;
}
