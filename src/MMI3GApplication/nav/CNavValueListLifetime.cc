/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN13CNavValueListC1Ev=0x08141658 _ZN14CGNavDevValuesC1Ev=0x08106ef0 _ZN14CGNavDevValuesD1Ev=0x08100ca8 */

class CGNavDevValues;
class CNavValueList;

class CGNavDevValues {
public:
    CGNavDevValues();
    ~CGNavDevValues();

    int m_pad0[20];
};

class CNavValueList {
public:
    CNavValueList();
    int operator=(const CGNavDevValues &) __asm__("FUN_08101974");

    CGNavDevValues m_0;
    int m_80;
    int m_84;
};

CNavValueList::CNavValueList()
{
    {
        CGNavDevValues values;
        *this = values;
    }
    m_80 = 0;
    m_84 = 0;
}
