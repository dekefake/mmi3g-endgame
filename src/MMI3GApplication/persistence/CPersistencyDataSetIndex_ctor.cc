/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN24CPersistencyDataSetIndexC1ERK17CInterfaceVersion=0x0851a9e4 _ZN28CPersistencyDataSetIndexBaseC2EP13SDataSetSizesi=0x0851a584 */
struct SDataSetSizes;

extern SDataSetSizes dataSetSizes __asm__("d_09cdf5c8");

class CInterfaceVersion {
public:
    CInterfaceVersion(const CInterfaceVersion &version);

private:
    int m_0[2];
};

class CPersistencyDataSetIndexBase {
public:
    CPersistencyDataSetIndexBase(SDataSetSizes *sizes, int capacity);

private:
    int m_0[20];
};

class CPersistencyDataSetIndex : public CPersistencyDataSetIndexBase {
public:
    CPersistencyDataSetIndex(const CInterfaceVersion &version);

private:
    int m_80;
    int m_84;
    CInterfaceVersion m_version;
};

CPersistencyDataSetIndex::CPersistencyDataSetIndex(const CInterfaceVersion &version)
    : CPersistencyDataSetIndexBase(&dataSetSizes, 10), m_80(0), m_84(0), m_version(version)
{
}
