/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */
/* asmtree-syms: _ZdaPv=0x0807e79c */

class CXacBuffer {
public:
    void clear() __asm__("FUN_0924b57c");

    char *m_data;
    unsigned m_size;
};

void CXacBuffer::clear()
{
    if (m_data)
        delete[] m_data;
    m_data = 0;
    m_size = 0;
}
