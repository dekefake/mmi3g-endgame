/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlDevLogPtr {
public:
    int isValid() const __asm__("FUN_0865142e");

private:
    int m_valid;
};

int CSwdlDevLogPtr::isValid() const
{
    return m_valid;
}
