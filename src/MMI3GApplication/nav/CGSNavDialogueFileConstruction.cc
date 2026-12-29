/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN21CSNavDialogueFileDataD1Ev=0x08dc0c28 _ZN13CNavValueListD1Ev=0x08100ca8 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationD1Ev=0x080ff20c _ZN27CGSNavDialogueUpdateCommandD1Ev=0x08daeed4 _ZN21CSNavDialogueFileBaseD2Ev=0x08dc0578 _ZN18CGSNavDialogueFileD1Ev=0x08dc0c44 _ZN19CSNavFileEventsDataC1Ev=0x08dc0d14 _ZN16CGSNavFileEventsC1EP10CGSNavFile=0x08dc0d34 */
#include "CHBString.h"

class CGSNavFile;

class CSNavDialogueFileBase {
public:
    ~CSNavDialogueFileBase();

    int m_0[13];
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSNavDialogueFileData {
public:
    ~CSNavDialogueFileData();

    int m_0;
};

class CNavValueList {
public:
    ~CNavValueList();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGSNavDialogueUpdateCommand {
public:
    ~CGSNavDialogueUpdateCommand();

    int m_0;
};

class CGSNavDialogueFile : public CSNavDialogueFileBase {
public:
    ~CGSNavDialogueFile();

    CGSNavDialogueUpdateCommand m_52;
    int m_56[8];
    int m_88;
    int m_92;
    int m_96;
    CHBString m_100;
    CNavLocation m_104;
    int m_108[7];
    CNavLocation m_136;
    int m_140[7];
    int m_168;
    CHBString m_172;
    int m_176;
    CNavValueList m_180;
    int m_184[19];
    CSNavDialogueFileData m_260;
    int m_264[11];
    CPersistenceIntArray m_308;
};

class CSNavFileEventsData {
public:
    CSNavFileEventsData();

    int m_0;
};

class CGSNavFileEvents {
public:
    CGSNavFileEvents(CGSNavFile *sNavFile);

    CGSNavFile *m_0;
    CSNavFileEventsData m_4;
};

CGSNavDialogueFile::~CGSNavDialogueFile()
{
    m_88 = 0;
    m_96 = 0;
    m_168 = 0;
}

CGSNavFileEvents::CGSNavFileEvents(CGSNavFile *sNavFile)
    : m_0(sNavFile)
{
}
