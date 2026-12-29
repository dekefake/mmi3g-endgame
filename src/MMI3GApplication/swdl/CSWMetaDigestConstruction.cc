/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSWMetaDigest=0x095bfca4 _ZN13CSWMetaDigestC1Ev=0x086a0550 */

#pragma interface

class CSWMetaDigest {
public:
    CSWMetaDigest();
    virtual ~CSWMetaDigest();

private:
    int m_4[2];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CSWMetaDigest::CSWMetaDigest()
{
    m_12 = -1;
    m_16 = -1;
    m_20 = -1;
    m_24 = 0;
}
