/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFeatureRefaSEP12CFeatureNode=0x08e62ff0 _ZN11STypeChangeaSERKS_=0x08e63a94 */
class CFeatureNode;

class CFeatureRef {
public:
    CFeatureRef &operator=(CFeatureNode *node);
    CFeatureRef &operator=(const CFeatureRef &ref) { return *this = ref.m_node; }

private:
    CFeatureNode *m_node;
};

struct STypeChange {
    STypeChange &operator=(const STypeChange &other);

    int m_0;
    int m_4;
    int m_8;
    CFeatureRef m_node;
};

STypeChange &STypeChange::operator=(const STypeChange &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_node = other.m_node;
    return *this;
}
