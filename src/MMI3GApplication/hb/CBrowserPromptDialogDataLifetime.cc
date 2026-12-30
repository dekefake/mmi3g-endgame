/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN24CBrowserPromptDialogDataC1EPiiii=0x083a4d70 _ZN9CHBStringC1Ei=0x08078b38 */

class CHBString;
class CBrowserPromptDialogData;

class CHBString {
public:
    CHBString(int);

    int m_0;
};

class CBrowserPromptDialogData {
public:
    CBrowserPromptDialogData(int *, int, int, int);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

CBrowserPromptDialogData::CBrowserPromptDialogData(int *data, int value, int value2, int value3)
    : m_0(value), m_4(value2)
{
    m_8 = *data;
    m_12 = value3;
}
