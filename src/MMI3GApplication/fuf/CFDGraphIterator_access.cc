/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituentNode;

class CFDGraphIterator {
public:
    CConstituentNode *getNode() const __asm__("FUN_08e6c320");

private:
    CConstituentNode *m_node;
};

CConstituentNode *CFDGraphIterator::getNode() const
{
    return m_node;
}
