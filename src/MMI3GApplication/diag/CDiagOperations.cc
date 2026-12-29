/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CDiagWrapperItemC1Ev=0x08fd7794 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CDiagStateFunction;
class CDiagStateFunctionData;
class CDiagTelegram;
class CDiagWrapper;
class CDiagWrapperItem;

class CDiagStateFunction {
public:
    bool appendNumber(CDiagStateFunctionData *diagStateFunctionData) __asm__("FUN_086f8fd0");

    int m_0[2];
    int m_8;
};

class CDiagStateFunctionData {
public:
    CDiagTelegram *m_0;
};

class CDiagTelegram {
public:
    void appendNumber(unsigned value) __asm__("FUN_08fd6fe4");
};

class CDiagWrapper {
public:
    void create() __asm__("FUN_08fd77d8");

    CDiagWrapperItem *m_0;
};

class CDiagWrapperItem {
public:
    CDiagWrapperItem();

    int m_0[26];
};

CDiagTelegram *createTelegram(const void *, int) __asm__("FUN_08fd6fa4");

bool CDiagStateFunction::appendNumber(CDiagStateFunctionData *diagStateFunctionData)
{
    m_8 = ~m_8;
    CDiagTelegram *diagTelegram = createTelegram(0, 0);
    diagStateFunctionData->m_0 = diagTelegram;
    diagTelegram->appendNumber(m_8);
    return false;
}

void CDiagWrapper::create()
{
    m_0 = 0;
    m_0 = new CDiagWrapperItem;
}
