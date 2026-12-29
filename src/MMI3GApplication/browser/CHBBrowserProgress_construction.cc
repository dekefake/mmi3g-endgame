/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5SDataC1Ev=0x083a7b4c _ZN8CHBMutexC1Ev=0x08081b74 */

class CHBMutex {
public:
    CHBMutex();

    char m_data0[8];
};

class SData {
public:
    SData();

    CHBMutex m_0;
    int m_8;
    int m_12;
    int m_16;
};

SData::SData()
    : m_8(-1), m_12(-1), m_16(-1)
{
}
