/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBTraceScopeIndexD1Ev=0x0809b10c _ZdlPv=0x0807e414 */
class CDABTunerPresCtrl;
class CDABTunerPresCtrlData;
class CDABTunerPresCtrlInterface;
class CFunctionList;
class CHBEventCreatorBase;
class CHBLogDevInfo;
class CHBTraceScopeIndex;
class CSPHInfotainmentRecorderStub;
class CTVPageList;

class CHBTraceScopeIndex {
public:
    ~CHBTraceScopeIndex();
};

class CHBEventCreatorBase {
public:
    void release() __asm__("FUN_08094e78");
};

class CDABTunerPresCtrlInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(int);
};

class CDABTunerPresCtrlBase {
public:
    virtual void vf00();

    int m_4[149];
};

class CDABTunerPresCtrl : public CDABTunerPresCtrlBase, public CDABTunerPresCtrlInterface {
public:
    void vf6c(CDABTunerPresCtrlData *dABTunerPresCtrlData) __asm__("FUN_088b1354");
    void updateQualityText() __asm__("FUN_088b0ba4");

    int m_604[275];
    int m_1704;
};

class CDABTunerPresCtrlData {
public:
    int m_0;
};

class CTVPageList {
public:
    CHBLogDevInfo &operator=(const CFunctionList &other) __asm__("FUN_0808ab5c");
    int equals(const CFunctionList &list) const __asm__("FUN_08474554");
};

class CSPHInfotainmentRecorderStub {
public:
    void updateAvailableFunctions(const CFunctionList &functions) __asm__("FUN_0917ded0");
    void sendAttribute(unsigned id) __asm__("FUN_0917ddf0");

    int m_0[31];
    CTVPageList m_124;
    int m_128[4];
    int m_144;
};

extern CHBTraceScopeIndex *s_eventCreatorBaseValue __asm__("d_09a318a4");

void CHBEventCreatorBase::release()
{
    delete s_eventCreatorBaseValue;
    s_eventCreatorBaseValue = 0;
}

void CDABTunerPresCtrl::vf6c(CDABTunerPresCtrlData *dABTunerPresCtrlData)
{
    m_1704 = dABTunerPresCtrlData->m_0;
    updateQualityText();
    vf4c(m_1704);
}

void CSPHInfotainmentRecorderStub::updateAvailableFunctions(const CFunctionList &functions)
{
    if (m_144 != 2 || !m_124.equals(functions)) {
        m_124.operator=(functions);
        sendAttribute(-1073741823);
    }
}
