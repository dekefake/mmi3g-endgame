/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBrowserBackDataC1ERKiS1_=0x083a3e94 */

class CBrowserBackData {
public:
    CBrowserBackData(const int &value1, const int &value2);

private:
    int m_0;
    int m_4;
};

CBrowserBackData::CBrowserBackData(const int &value1, const int &value2)
{
    m_0 = value2;
    m_4 = value1;
}
