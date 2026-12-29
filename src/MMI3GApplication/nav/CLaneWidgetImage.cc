/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLaneWidgetImage {
public:
    void release() __asm__("FUN_08289b40");

private:
    int m_0;
};

void CLaneWidgetImage::release()
{
    m_0 = 0;
}
