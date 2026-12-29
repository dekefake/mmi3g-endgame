/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD2Ev=0x08077774 _ZN21CWorkerThreadInfoDataD1Ev=0x085e5eb4 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN21CWorkerThreadInfoDataC1ERKS_=0x085e6304 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CWorkerThreadInfoData : public CHBString {
public:
    CWorkerThreadInfoData(const CWorkerThreadInfoData &other);
    ~CWorkerThreadInfoData();
};

CWorkerThreadInfoData::~CWorkerThreadInfoData()
{
}

CWorkerThreadInfoData::CWorkerThreadInfoData(const CWorkerThreadInfoData &other)
    : CHBString(other)
{
}
