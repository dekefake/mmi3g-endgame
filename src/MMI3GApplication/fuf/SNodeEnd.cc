/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8SNodeEndC1ERKP16CConstituentNodeRKP9CHBString=0x08e6f338 */

class CConstituentNode;
class CHBString;

class SNodeEnd {
public:
    SNodeEnd(CConstituentNode *const &, CHBString *const &);

private:
    CConstituentNode *m_0;
    CHBString *m_4;
};

SNodeEnd::SNodeEnd(CConstituentNode *const &value, CHBString *const &second)
    : m_0(value), m_4(second)
{
}
