/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN5SDataC1Ev=0x0807c6e0 */

class CHBMutexPair {
public:
    CHBMutexPair(int, int);

    char m_data[4];
};

class SData {
public:
    SData();

    CHBMutexPair m_0;
};

SData::SData()
    : m_0(1, 0)
{
}
