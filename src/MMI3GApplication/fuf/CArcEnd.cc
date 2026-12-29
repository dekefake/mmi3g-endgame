/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CArcEndC1ERKPKvRKP7CFDNode=0x08e6de8e */

class CFDNode;

class CArcEnd {
public:
    CArcEnd(const void *const &arc, CFDNode *const &node);

private:
    const void *m_0;
    CFDNode *m_4;
};

CArcEnd::CArcEnd(const void *const &arc, CFDNode *const &node)
    : m_0(arc), m_4(node)
{
}
