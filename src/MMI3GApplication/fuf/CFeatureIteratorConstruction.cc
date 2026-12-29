/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CArcEndD1Ev=0x08e5b1fc _ZN20CFeatureIteratorDataD1Ev=0x08e5b1ee _ZN16CFeatureIteratorD1Ev=0x08e6ee88 */

class CArcEnd {
public:
    ~CArcEnd();

    int m_0;
};

class CBranchTraversorQueue {
public:
    void clear() __asm__("FUN_08e6ee3c");

    int m_0[4];
};

class CFeatureIteratorData {
public:
    ~CFeatureIteratorData();

    int m_0;
};

class CFeatureIterator : public CBranchTraversorQueue {
public:
    ~CFeatureIterator();

private:
    CFeatureIteratorData m_16;
    int m_20[2];
    CArcEnd m_28;
};

CFeatureIterator::~CFeatureIterator()
{
    clear();
}
