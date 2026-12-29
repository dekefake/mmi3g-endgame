/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CASWDLFileAccessDataBase=0x095cfb40 _ZN24CASWDLFileAccessDataBaseC2Ev=0x086ee480 */

#pragma interface

class CASWDLFileAccessDataBase {
public:
    CASWDLFileAccessDataBase();
    virtual ~CASWDLFileAccessDataBase();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CASWDLFileAccessDataBase::CASWDLFileAccessDataBase()
{
    m_4 = 0;
    m_8 = -1;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
