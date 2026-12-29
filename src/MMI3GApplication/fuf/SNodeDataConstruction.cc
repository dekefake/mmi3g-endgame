/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFeatureRefD1Ev=0x08e5a73c _ZN9SNodeDataD1Ev=0x08e6d294 */

class CFeatureRef {
public:
    ~CFeatureRef();

    int m_0;
};

class SNodeData {
public:
    ~SNodeData();

private:
    int m_0;
    CFeatureRef m_4;
};

SNodeData::~SNodeData()
{
}
