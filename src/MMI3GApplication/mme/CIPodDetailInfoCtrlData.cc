/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIPodDetailInfoCtrlData {
public:
    int startMode() const __asm__("FUN_08784124");

private:
    int m_pad0[100];
    int m_startMode;
};

int CIPodDetailInfoCtrlData::startMode() const
{
    return m_startMode;
}
