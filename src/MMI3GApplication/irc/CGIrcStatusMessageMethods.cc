/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGIrcStatusMessage {
public:
    void doVf08() __asm__("FUN_09029844");
    int vf08() __asm__("FUN_09029874");

private:
    int m_0;
    short m_4;
    short m_6;
    signed char m_8;
};

int CGIrcStatusMessage::vf08()
{
    m_4 = 8;
    m_8 = 4;
    doVf08();
    return 1;
}
