/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGSNavTextBuffer {
public:
    void setSize(unsigned size) __asm__("FUN_08dbf1bc");

private:
    int m_0[42];
    char *m_begin;
    char *m_end;
    unsigned m_size;
};

void CGSNavTextBuffer::setSize(unsigned size)
{
    unsigned used = m_end - m_begin;
    m_size = size < used ? used : size;
}
