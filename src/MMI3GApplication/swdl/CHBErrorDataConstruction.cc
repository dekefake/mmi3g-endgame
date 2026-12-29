/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBByteArrayC2Ev=0x08c7a850 _ZN12CHBErrorDataC1Ev=0x08c7aa10 */

class CHBByteArray {
public:
    CHBByteArray();

    int m_0;
};

class CHBErrorData : public CHBByteArray {
public:
    CHBErrorData();
};

CHBErrorData::CHBErrorData()
{
}
