/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevValueListGet {
public:
    void setRequestHandle(int requestHandle) __asm__("FUN_08da3d9e");

private:
    int m_0[25];
    int m_requestHandle;
};

void CGNavDevValueListGet::setRequestHandle(int requestHandle)
{
    m_requestHandle = requestHandle;
}
