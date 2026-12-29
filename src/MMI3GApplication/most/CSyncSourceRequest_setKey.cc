/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CSyncSourceRequest {
    void setKey(int b, int c) __asm__("FUN_090339f6");
    int m_pad0[2];
    int m_8;
    int m_12;
};

void CSyncSourceRequest::setKey(int b, int c)
{
    m_8 = b;
    m_12 = c;
}
