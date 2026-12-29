/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CSPHCarSuspensionControlAttribute2D1Ev=0x09166966 _ZN34CSPHCarSuspensionControlAttribute1D2Ev=0x09166850 _ZN32CSPHCarSuspensionControlResponseD1Ev=0x09165ed4 */

class CSPHCarSuspensionControlAttribute1 {
public:
    ~CSPHCarSuspensionControlAttribute1();

    int m_0[23];
};

class CSPHCarSuspensionControlAttribute2 {
public:
    ~CSPHCarSuspensionControlAttribute2();

    int m_0;
};

class CSPHCarSuspensionControlResponse : public CSPHCarSuspensionControlAttribute1 {
public:
    ~CSPHCarSuspensionControlResponse();

private:
    CSPHCarSuspensionControlAttribute2 m_92;
};

CSPHCarSuspensionControlResponse::~CSPHCarSuspensionControlResponse()
{
}
