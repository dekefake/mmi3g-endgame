/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CTelDevInt=0x0952ea44 _ZN10CTelDevIntC1Ei=0x084a6f80 */

#pragma interface

class CTelDevInt {
public:
    CTelDevInt(int value);
    virtual ~CTelDevInt();

private:
    int m_4;
};

CTelDevInt::CTelDevInt(int value)
{
    m_4 = value;
}
