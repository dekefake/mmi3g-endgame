/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGMmeRipReqData=0x094fef78 _ZN15CGMmeRipReqDataC1ERKS_=0x083e8080 */
#pragma interface

class CGMmeRipReqData {
public:
    virtual ~CGMmeRipReqData();
    CGMmeRipReqData(const CGMmeRipReqData &other);

private:
    long long m_4;
};

CGMmeRipReqData::CGMmeRipReqData(const CGMmeRipReqData &other)
    : m_4(other.m_4)
{
}
