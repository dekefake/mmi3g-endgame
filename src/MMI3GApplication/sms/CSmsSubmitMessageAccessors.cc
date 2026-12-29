/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsSubmitMessage {
public:
    void vf28(const unsigned char &value) __asm__("FUN_08f78ba6");

private:
    int m_0[19];
    signed char m_76;
};

void CSmsSubmitMessage::vf28(const unsigned char &value)
{
    m_76 = value;
}
