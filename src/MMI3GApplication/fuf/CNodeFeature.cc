/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNodeFeatureC1ERKP16CConstituentNodeRKP12CFeatureNode=0x08e6a0e8 */

class CConstituentNode;
class CFeatureNode;

class CNodeFeature {
public:
    CNodeFeature(CConstituentNode *const &node, CFeatureNode *const &value);

private:
    CConstituentNode *m_0;
    CFeatureNode *m_4;
};

CNodeFeature::CNodeFeature(CConstituentNode *const &node, CFeatureNode *const &value)
    : m_0(node), m_4(value)
{
}
