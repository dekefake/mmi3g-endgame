/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPendingAttributes;

class CPendingAttributes {
public:
    int isEmpty() const __asm__("FUN_088c7df2");

    int m_0;
};

int CPendingAttributes::isEmpty() const
{
    return !m_0;
}
