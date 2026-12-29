/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CSPHCarDriverAssistanceAttribute5D1Ev=0x0915448e _ZN33CSPHCarDriverAssistanceAttribute4D1Ev=0x09154430 _ZN33CSPHCarDriverAssistanceAttribute3D1Ev=0x091543b8 _ZN33CSPHCarDriverAssistanceAttribute2D1Ev=0x09154290 _ZN33CSPHCarDriverAssistanceAttribute1D2Ev=0x09154320 _ZN31CSPHCarDriverAssistanceResponseD1Ev=0x091537f0 */

class CSPHCarDriverAssistanceAttribute1 {
public:
    ~CSPHCarDriverAssistanceAttribute1();

    int m_0[9];
};

class CSPHCarDriverAssistanceAttribute2 {
public:
    ~CSPHCarDriverAssistanceAttribute2();

    int m_0;
};

class CSPHCarDriverAssistanceAttribute3 {
public:
    ~CSPHCarDriverAssistanceAttribute3();

    int m_0;
};

class CSPHCarDriverAssistanceAttribute4 {
public:
    ~CSPHCarDriverAssistanceAttribute4();

    int m_0;
};

class CSPHCarDriverAssistanceAttribute5 {
public:
    ~CSPHCarDriverAssistanceAttribute5();

    int m_0;
};

class CSPHCarDriverAssistanceResponse : public CSPHCarDriverAssistanceAttribute1 {
public:
    ~CSPHCarDriverAssistanceResponse();

private:
    CSPHCarDriverAssistanceAttribute2 m_36;
    int m_40[7];
    CSPHCarDriverAssistanceAttribute3 m_68;
    int m_72[6];
    CSPHCarDriverAssistanceAttribute4 m_96;
    int m_100[5];
    CSPHCarDriverAssistanceAttribute5 m_120;
};

CSPHCarDriverAssistanceResponse::~CSPHCarDriverAssistanceResponse()
{
}
