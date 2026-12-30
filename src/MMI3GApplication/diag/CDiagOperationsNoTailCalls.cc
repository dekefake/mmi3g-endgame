/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CDiagParameterObjectBase;
class CDiagParameterObjectBaseItem;
class CDiagParameterObjectBaseItem2;

class CDiagParameterObjectBase {
public:
    void process() __asm__("FUN_093a7ba8");
    void doProcess() __asm__("FUN_093a7b90");

    int m_0[11];
    CDiagParameterObjectBaseItem *m_44;
    CDiagParameterObjectBaseItem2 *m_48;
};

class CDiagParameterObjectBaseItem {
public:
    virtual ~CDiagParameterObjectBaseItem();
};

class CDiagParameterObjectBaseItem2 {
public:
    virtual ~CDiagParameterObjectBaseItem2();
};

void CDiagParameterObjectBase::process()
{
    delete m_44;
    delete m_48;
    doProcess();
}
