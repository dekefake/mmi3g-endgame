/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTunerStatusEntry {
public:
    void reset() __asm__("FUN_08956222");

private:
    int m_value;
    signed char m_valid;
};

void CTunerStatusEntry::reset()
{
    m_value = 0;
    m_valid = 0;
}
