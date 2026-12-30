/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDtccollectorObject;

class CDtccollectorObject {
public:
    void vf10(int value) __asm__("FUN_0888c33c");
    void personViewChanged() __asm__("FUN_0888b734");
    void phoneViewChanged() __asm__("FUN_0888baa0");
    void addressViewChanged() __asm__("FUN_0888c28c");

    int m_0[10];
    int m_40;
    int m_44;
    int m_48;
};

void CDtccollectorObject::vf10(int value)
{
    if (value == m_40) {
        personViewChanged();
    } else if (value == m_44) {
        phoneViewChanged();
    } else if (value == m_48) {
        addressViewChanged();
    }
}
