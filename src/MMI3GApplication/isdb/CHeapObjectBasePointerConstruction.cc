/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN22CHeapObjectBasePointerC1Ev=0x080b8be0 */

class CHeapObjectBasePointer {
public:
    CHeapObjectBasePointer();

private:
    int m_0;
    short m_4;
};

CHeapObjectBasePointer::CHeapObjectBasePointer()
{
    m_0 = 0;
    m_4 = 0;
}
