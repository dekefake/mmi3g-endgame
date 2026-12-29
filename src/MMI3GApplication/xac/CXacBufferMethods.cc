/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class CXacBuffer {
public:
    unsigned getSize() const __asm__("FUN_0924b5f8");

private:
    int m_0;
    unsigned m_size;
};

unsigned CXacBuffer::getSize() const
{
    return m_size;
}
