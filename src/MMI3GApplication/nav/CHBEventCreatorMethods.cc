/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator {
public:
    void destroy() __asm__("FUN_0807c94c");
    void doDestroy() __asm__("FUN_0807d2f4");

private:
    int m_0;
    int m_4;
};

void CHBEventCreator::destroy()
{
    doDestroy();
    m_0 = 0;
    m_4 = 0;
}
