/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHBParaBool=0x093d8bd8 _ZN12CHBParameterC2Ev=0x0809e198 _ZN11CHBParaBoolC1Ei=0x0809e614 */

#pragma interface

class CHBParameter {
public:
    CHBParameter();
    virtual ~CHBParameter();

    int m_4[2];
};

class CHBParaBool : public CHBParameter {
public:
    CHBParaBool(int value);
    virtual ~CHBParaBool();

private:
    int m_12;
    int m_16;
};

CHBParaBool::CHBParaBool(int value)
{
    m_12 = value;
    m_16 = value;
}
