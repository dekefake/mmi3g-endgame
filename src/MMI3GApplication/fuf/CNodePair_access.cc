/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CNodePairC1ERKP13CFeatureEntryS3_=0x08e6c3a4 _ZN9CNodePairD1Ev=0x08e6c3ba */

class CFeatureEntry;

class CNodePair {
public:
    ~CNodePair();
    CNodePair(CFeatureEntry *const &first, CFeatureEntry *const &second);

private:
    CFeatureEntry *m_0;
    CFeatureEntry *m_4;
};

CNodePair::~CNodePair()
{
}

CNodePair::CNodePair(CFeatureEntry *const &first, CFeatureEntry *const &second)
    : m_0(first), m_4(second)
{
}
