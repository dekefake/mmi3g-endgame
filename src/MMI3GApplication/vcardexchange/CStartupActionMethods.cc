/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSpellerRemoveCharActionData;
class CVCardParserAdbAction2Data;

class CExportVCardAction {
public:
    const char *getName() const __asm__("FUN_088a5fe8");
    int vf10() const __asm__("FUN_088a5ffc");
};

class CImportVCardAction {
public:
    const char *getName() const __asm__("FUN_088a5fac");
    int vf10() const __asm__("FUN_088a5fc0");
};

class CSpellerRemoveCharAction {
public:
    const char *getName() const __asm__("FUN_088a5f98");
    void vf08() __asm__("FUN_088a60c4");

    int m_0[2];
    CSpellerRemoveCharActionData *m_8;
};

class CSpellerRemoveCharActionData {
public:
    void vf08() __asm__("FUN_088a1114");
};

class CStartSpellerAction {
public:
    const char *getName() const __asm__("FUN_088a5f70");
};

class CStartViewAction {
public:
    const char *getName() const __asm__("FUN_088a5f48");
};

class CStartupAction {
public:
    const char *getName() const __asm__("FUN_088a5f20");
    int vf10() const __asm__("FUN_088a5f34");
    void vf08() __asm__("FUN_088a6038");
};

class CStorageJobOwner {
public:
    void onWritten() __asm__("FUN_088a1638");
};

class CVCardParserAdbAction {
public:
    const char *getName() const __asm__("FUN_088a5f84");
};

class CVCardParserAdbAction2 {
public:
    const char *getName() const __asm__("FUN_088a5fd4");
    void vf08() __asm__("FUN_088a6100");

    int m_0[2];
    CVCardParserAdbAction2Data *m_8;
};

class CVCardParserAdbAction2Data {
public:
    void vf08() __asm__("FUN_088a14d8");
};

class CVCardParserAdbAction3 {
public:
    const char *getName() const __asm__("FUN_088a6010");
    void onWritten() __asm__("FUN_088a6148");

    int m_0[2];
    CStorageJobOwner *m_8;
};

class CVCardParserAdbAction4 {
public:
    const char *getName() const __asm__("FUN_088a6024");
};

class CViewWindowAction {
public:
    const char *getName() const __asm__("FUN_088a5f5c");
};

extern const char textCVCardExchangeActionInitialize[] __asm__("s_09691600");
extern const char textCVCardExchangeActionStartView[] __asm__("s_09691620");
extern const char textCVCardExchangeActionViewWindow[] __asm__("s_09691640");
extern const char textCVCardExchangeActionStartSpeller[] __asm__("s_09691660");
extern const char textCVCardExchangeActionSpellerAddCh[] __asm__("s_09691684");
extern const char textCVCardExchangeActionSpellerRemov[] __asm__("s_096916a8");
extern const char textCVCardExchangeActionImportVCard[] __asm__("s_096916d0");
extern const char textCVCardExchangeActionAbortImport[] __asm__("s_096916f0");
extern const char textCVCardExchangeActionExportVCard[] __asm__("s_09691710");
extern const char textCVCardExchangeActionAbortExport[] __asm__("s_09691730");
extern const char textCVCardExchangeActionSetSortOrder[] __asm__("s_09691750");

const char *CStartupAction::getName() const
{
    return textCVCardExchangeActionInitialize;
}

int CStartupAction::vf10() const
{
    return 300000;
}

const char *CStartViewAction::getName() const
{
    return textCVCardExchangeActionStartView;
}

const char *CViewWindowAction::getName() const
{
    return textCVCardExchangeActionViewWindow;
}

const char *CStartSpellerAction::getName() const
{
    return textCVCardExchangeActionStartSpeller;
}

const char *CVCardParserAdbAction::getName() const
{
    return textCVCardExchangeActionSpellerAddCh;
}

const char *CSpellerRemoveCharAction::getName() const
{
    return textCVCardExchangeActionSpellerRemov;
}

const char *CImportVCardAction::getName() const
{
    return textCVCardExchangeActionImportVCard;
}

int CImportVCardAction::vf10() const
{
    return 300000;
}

const char *CVCardParserAdbAction2::getName() const
{
    return textCVCardExchangeActionAbortImport;
}

const char *CExportVCardAction::getName() const
{
    return textCVCardExchangeActionExportVCard;
}

int CExportVCardAction::vf10() const
{
    return 300000;
}

const char *CVCardParserAdbAction3::getName() const
{
    return textCVCardExchangeActionAbortExport;
}

const char *CVCardParserAdbAction4::getName() const
{
    return textCVCardExchangeActionSetSortOrder;
}

void CStartupAction::vf08()
{
}

void CSpellerRemoveCharAction::vf08()
{
    m_8->vf08();
}

void CVCardParserAdbAction2::vf08()
{
    m_8->vf08();
}

void CVCardParserAdbAction3::onWritten()
{
    m_8->onWritten();
}
