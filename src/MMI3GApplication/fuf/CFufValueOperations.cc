/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CNameListD1Ev=0x08e72778 _ZdlPv=0x0807e414 .LC0=0x0986d7e4 */
class CFDNode;
class CFDNodeState;
class CNameList;
class STraversalStep;

class CFDNodeState {
public:
    int count() const { return m_24; }
    void release() { m_24--; }

    int m_0[6];
    int m_24;
};

class CFDNode {
public:
    CFDNode *getEntry() __asm__("FUN_08e6dde4");

    int m_0[27];
    CFDNodeState m_108;
};

class CNameList {
public:
    ~CNameList();
};

class STraversalStep {
public:
    void release() __asm__("FUN_08e5ee1c");

    CFDNode *m_0;
    CNameList *m_4;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void STraversalStep::release()
{
    if (!m_4)
        hbAssertFailed(126, "CConstituentTraversor.cpp");
    delete m_4;
    CFDNode *fDNode = m_0;
    m_4 = 0;
    if (!fDNode->getEntry()->m_108.count())
        hbAssertFailed(129, "CConstituentTraversor.cpp");
    m_0->getEntry()->m_108.release();
}
