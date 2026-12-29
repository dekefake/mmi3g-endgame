/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDiagByteOrderC1Ei=0x086f169c _ZN14CDiagParameterC1Ei=0x08fd5a54 */

class CDiagByteOrder {
public:
    CDiagByteOrder(int);

    char m_data[4];
};

class CDiagParameter {
public:
    CDiagParameter(int value);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CDiagByteOrder m_20;
};

CDiagParameter::CDiagParameter(int value)
    : m_0(3), m_4(value), m_8(0), m_12(0), m_16(0), m_20(1)
{
}
