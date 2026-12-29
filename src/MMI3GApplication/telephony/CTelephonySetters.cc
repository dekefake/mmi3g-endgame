/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSmsPdu;
class CSmsPduData;

class CSmsPduData {
public:
    int m_0;
};

class CSmsPdu {
public:
    bool vf1c(CSmsPduData *smsPduData) __asm__("FUN_08f77f86");

    int m_0[81];
    int m_324;
};

bool CSmsPdu::vf1c(CSmsPduData *smsPduData)
{
    smsPduData->m_0 = m_324;
    return false;
}
