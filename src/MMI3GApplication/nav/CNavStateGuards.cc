/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBNetworkMasterDiagStub;
class CHBNetworkMasterDiagStubCount;

class CHBNetworkMasterDiagStubCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CHBNetworkMasterDiagStub {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20(int);
    void updateRescan() __asm__("FUN_08dd67fc");

    int m_4[30];
    CHBNetworkMasterDiagStubCount m_124;
};

void CHBNetworkMasterDiagStub::updateRescan()
{
    int count = m_124.value() + 1;
    if (count)
        vf20(count);
}
