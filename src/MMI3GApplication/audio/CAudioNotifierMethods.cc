/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class DevCtrlOwner;

class CAudioNotifier {
public:
    void setRange(const int &setting, const short &minimum, const short &maximum) __asm__("FUN_08380e40");

private:
    int m_0[7];
    DevCtrlOwner *m_28;
};

void devCtrlRange(DevCtrlOwner *o, const int &kind, const short &a, const short &b) __asm__("FUN_0836588c");

void CAudioNotifier::setRange(const int &setting, const short &minimum, const short &maximum)
{
    devCtrlRange(m_28, setting, minimum, maximum);
}
