/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z8hbMemsetPvij=0x0804b7cc _ZN11CRGRPETurnsC1Ev=0x082e6d20 */
void hbMemset(void *data, int value, unsigned size);

class CRGRPETurns {
public:
    CRGRPETurns();

private:
    int m_flags;
    int m_data[6];
};

CRGRPETurns::CRGRPETurns()
{
    m_flags = 0;
    m_data[0] = 0;
    m_data[1] = 0;
    m_data[2] = 0;
    m_data[3] = 0;
    m_data[4] = 0;
    m_data[5] = 0;
    hbMemset(&m_flags, 0, sizeof(m_flags));
}
