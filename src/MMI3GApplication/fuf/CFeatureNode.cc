/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString;

class CFeatureNode {
public:
    const CHBString *getName() const __asm__("FUN_08e740e8");

private:
    int m_pad0[3];
    const CHBString *m_name;
};

const CHBString *CFeatureNode::getName() const
{
    return m_name;
}
