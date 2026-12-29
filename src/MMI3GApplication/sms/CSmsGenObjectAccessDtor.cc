/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBListIiED1Ev=0x080728e0 _ZN14CSmsGenOAIfFSMD1Ev=0x08973de8 _ZN19CSmsGenObjectAccessD0Ev=0x0896c6fc _ZN31CSmsGenObjectAccessTertiaryBaseD2Ev=0x08fdb1a8 _ZN32CSmsGenObjectAccessSecondaryBaseD2Ev=0x08973b14 _ZTV19CSmsGenObjectAccess=0x096edf88 _ZTV10CSmsResult=0x096f1850 _ZN10CSmsResultC1Ei=0x089727a4 _ZTV18CSmsMessageRequest=0x09931ff8 _ZN18CSmsMessageRequestC1Eiii=0x08f71ec0 _ZdlPv=0x0807e414 */
#pragma interface
class CSmsGenObjectAccessPrimaryBase {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    virtual void slotAh();
    virtual void slotAi();
    virtual void slotAj();
    int m_pad[1];
};

class CSmsGenObjectAccessSecondaryBase {
public:
    virtual ~CSmsGenObjectAccessSecondaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    int m_pad[1];
};

class CSmsGenObjectAccessTertiaryBase {
public:
    virtual ~CSmsGenObjectAccessTertiaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
    virtual void slotJ();
    virtual void slotK();
    virtual void slotL();
    virtual void slotM();
    virtual void slotN();
    virtual void slotO();
    virtual void slotP();
    virtual void slotQ();
    virtual void slotR();
    virtual void slotS();
    virtual void slotT();
    virtual void slotU();
    virtual void slotV();
    virtual void slotW();
    virtual void slotX();
    virtual void slotY();
    virtual void slotZ();
    virtual void slotAa();
    virtual void slotAb();
    virtual void slotAc();
    virtual void slotAd();
    virtual void slotAe();
    virtual void slotAf();
    virtual void slotAg();
    virtual void slotAh();
    virtual void slotAi();
    virtual void slotAj();
    virtual void slotAk();
    virtual void slotAl();
    virtual void slotAm();
    virtual void slotAn();
    virtual void slotAo();
    virtual void slotAp();
    virtual void slotAq();
    virtual void slotAr();
    virtual void slotAs();
    virtual void slotAt();
    virtual void slotAu();
    virtual void slotAv();
    virtual void slotAw();
    virtual void slotAx();
    virtual void slotAy();
    virtual void slotAz();
    virtual void slotBa();
    virtual void slotBb();
    virtual void slotBc();
    virtual void slotBd();
    virtual void slotBe();
    virtual void slotBf();
    virtual void slotBg();
    virtual void slotBh();
    virtual void slotBi();
    virtual void slotBj();
    virtual void slotBk();
    virtual void slotBl();
    virtual void slotBm();
    virtual void slotBn();
    virtual void slotBo();
    virtual void slotBp();
    virtual void slotBq();
    virtual void slotBr();
    virtual void slotBs();
    virtual void slotBt();
    virtual void slotBu();
    virtual void slotBv();
    virtual void slotBw();
    virtual void slotBx();
    virtual void slotBy();
    virtual void slotBz();
    virtual void slotCa();
    virtual void slotCb();
    virtual void slotCc();
    virtual void slotCd();
    virtual void slotCe();
    virtual void slotCf();
    virtual void slotCg();
    virtual void slotCh();
    virtual void slotCi();
    virtual void slotCj();
    virtual void slotCk();
    virtual void slotCl();
    virtual void slotCm();
    virtual void slotCn();
    virtual void slotCo();
    virtual void slotCp();
    virtual void slotCq();
    virtual void slotCr();
    virtual void slotCs();
    virtual void slotCt();
    virtual void slotCu();
    virtual void slotCv();
    virtual void slotCw();
    virtual void slotCx();
    virtual void slotCy();
    virtual void slotCz();
    virtual void slotDa();
    virtual void slotDb();
    virtual void slotDc();
    virtual void slotDd();
    virtual void slotDe();
    virtual void slotDf();
    virtual void slotDg();
    virtual void slotDh();
    virtual void slotDi();
    virtual void slotDj();
    virtual void slotDk();
    int m_pad[3];
};

class CSmsGenObjectAccessQuaternaryBase {
public:
    virtual void slotA();
};

class CSmsGenOAIfFSM {
public:
    ~CSmsGenOAIfFSM();
    int m_data;
};

class CHBListIiE {
public:
    ~CHBListIiE();
    int m_data;
};

class CSmsGenObjectAccess : public CSmsGenObjectAccessPrimaryBase, public CSmsGenObjectAccessSecondaryBase, public CSmsGenObjectAccessTertiaryBase, public CSmsGenObjectAccessQuaternaryBase {
public:
    virtual ~CSmsGenObjectAccess();
    int state() const __asm__("FUN_0896b12c");
private:
    int m_padA[2];
    CSmsGenOAIfFSM m_fieldA;
    int m_padB[36];
    int m_state;
    CHBListIiE m_fieldB;
    int m_padC[3];
    CHBListIiE m_fieldC;
};

CSmsGenObjectAccess::~CSmsGenObjectAccess()
{
}

int CSmsGenObjectAccess::state() const
{
    return m_state;
}

class CSmsIdHolder {
public:
    CSmsIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CSmsResult : public CSmsIdHolder {
public:
    CSmsResult(int id);
    virtual ~CSmsResult();
};

class CSmsMessageRequest : public CSmsIdHolder {
public:
    CSmsMessageRequest(int id, int paramA, int paramB);
    virtual ~CSmsMessageRequest();
    int m_paramA;
    int m_paramB;
};

CSmsResult::CSmsResult(int id)
    : CSmsIdHolder(id)
{
}

CSmsMessageRequest::CSmsMessageRequest(int id, int paramA, int paramB)
    : CSmsIdHolder(id)
    , m_paramA(paramA)
    , m_paramB(paramB)
{
}
