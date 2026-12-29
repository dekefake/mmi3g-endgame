/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CDmsTxBase=0x09625628 _ZN10CDmsTxBaseC2Ei=0x087936a0 */
#pragma interface

class CDmsTxBase {
public:
    CDmsTxBase(int txId);
    virtual ~CDmsTxBase();

    int m_txId;
    int m_8;
    int m_12;
};

CDmsTxBase::CDmsTxBase(int txId)
    : m_txId(txId)
    , m_8(0)
    , m_12(0)
{
}
