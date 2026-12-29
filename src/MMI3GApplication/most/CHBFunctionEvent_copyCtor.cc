/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBFunctionEventC1ERKS_=0x0809a8d4 */

class CHBFunctionEvent {
public:
    CHBFunctionEvent(const CHBFunctionEvent &other);

    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    int m_16;
    long long m_20;
    short m_28;
    short m_30;
    int m_32;
};

CHBFunctionEvent::CHBFunctionEvent(const CHBFunctionEvent &other)
    : m_0(other.m_0), m_4(other.m_4), m_6(other.m_6), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16),
      m_20(other.m_20), m_28(other.m_28), m_30(other.m_30), m_32(other.m_32)
{
}
