/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBrowserPictureState {
public:
    int m_0;
};

class CBrowserPicture {
public:
    int open(SBrowserPictureState *state) __asm__("FUN_08f8d210");
    int read() __asm__("FUN_08f8d29c");

private:
    int m_0[5];
    SBrowserPictureState m_20;
};

int CBrowserPicture::read()
{
    return open(&m_20);
}
