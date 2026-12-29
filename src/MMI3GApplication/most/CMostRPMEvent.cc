/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostRPMEvent {
public:
    void set32(int) __asm__("FUN_0904b9dc");
    void set28(int) __asm__("FUN_0904b9ec");

private:
    int m_pad0[7];
    int m_28;
    int m_32;
};

void CMostRPMEvent::set32(int value)
{
    m_32 = value;
}

void CMostRPMEvent::set28(int value)
{
    m_28 = value;
}
