/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlEntryRef {
public:
    int isValid() const __asm__("FUN_086e1b54");

private:
    int m_valid;
};

int CSwdlEntryRef::isValid() const
{
    return m_valid;
}
