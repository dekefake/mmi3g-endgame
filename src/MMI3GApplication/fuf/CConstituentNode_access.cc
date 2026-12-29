/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CConstituentNode {
public:
    void setLevel(int level) __asm__("FUN_08e61f0c");
    int getChildAmount() const __asm__("FUN_08e620a6");

private:
    int m_pad0[5];
    int m_level;
    int m_pad24[3];
    int m_childAmount;
};

void CConstituentNode::setLevel(int level)
{
    m_level = level;
}

int CConstituentNode::getChildAmount() const
{
    return m_childAmount;
}
