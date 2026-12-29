/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x098801f8 .LC1=0x09926138 .LC2=0x09928ac8 .LC3=0x09928ad0 */
class CGSNavState;
class CHRINodeSpecial;
class CNavApplicationLocation;
class CNavLocation;
class CNavMessageHandlers;
class CNavModuleLauncher;
class CNavModuleLauncherElement;
class CNavModuleVersion;
class CNdlFileKey;
class CRouteMessageLock;
class CSecDriver;
class CSotTaskBase;
class SCdIterator;
class SNavDatabase;
class SNavModuleInfo;
class SNavVersionInfo;
class SRouteMessage;
class STraceChannel;
class SotAcdCDRead;
class SotNavigation;

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CNavApplicationLocation {
public:
    void set(const CNavLocation &location, int application)
    {
        m_0 = location;
        m_32 = application;
    }

    CNavLocation m_0;
    int m_4[7];
    int m_32;
};

class CGSNavState {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    void enterApplication(const CNavLocation &location, int application) __asm__("FUN_08db8d28");

    int m_4[3];
    CNavApplicationLocation m_16;
};

class CHRINodeSpecial {
public:
    int clearPreferred() __asm__("FUN_0821708c");
    int clearBlocked() __asm__("FUN_08216fe8");
    int clearFirst() __asm__("FUN_0821704c");
    int clearAlternative() __asm__("FUN_082170c8");
    int clearMarked() __asm__("FUN_08216f90");
};

class CNavMessageHandlers {
public:
    static int run(CNavMessageHandlers *navMessageHandlers) __asm__("FUN_08ea4ad4");
};

class CNavModuleLauncherElement {
public:
    void doAddModule(CNavModuleVersion *) __asm__("FUN_08f4ad64");
    void doAddModule2() __asm__("FUN_08f4bb4c");

    int m_0[2];
};

class CNavModuleLauncher {
public:
    CNavModuleLauncherElement *addModule(const SNavModuleInfo *info) __asm__("FUN_08f4b7ec");
    CNavModuleVersion *addVersion(const SNavVersionInfo *info) __asm__("FUN_08f4b7ac");

    int m_0;
    unsigned m_4;
    int m_8[135];
    CNavModuleLauncherElement m_548[1];
};

class CNdlFileKey {
public:
};

class CRouteMessageLock {
public:
    SRouteMessage *takeRouteMessage() __asm__("FUN_082f1e20");
};

class CSotTaskBase {
public:
    const char *handleCommand(const char *command) __asm__("FUN_08f3e558");
    SotNavigation *doHandleCommand() __asm__("FUN_08f3e500");
};

class SCdIterator {
public:
    void setPattern(const char *pattern) __asm__("FUN_08e8c4f0");
    int findNext(CNdlFileKey *key) __asm__("FUN_08e8c6a0");
};

class SNavDatabase {
public:
    int m_0[3786];
    char m_15144;
    char m_15145[3];
    int m_15148[15];
    int m_15208;
};

class SNavVersionInfo {
public:
    int m_0[8];
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class SotAcdCDRead {
public:
    int findExternalFile() __asm__("FUN_08f443ec");
};

class SotNavigation {
public:
    const char *handleCommand(const CSotTaskBase *task, const char *command) __asm__("FUN_08f3e1fc");
};

int compareTextIgnoreCase(const char *, const CNavMessageHandlers *) __asm__("FUN_0804bcd4");
CSecDriver *secDriver() __asm__("FUN_082f6938");
SRouteMessage *takeRouteMessage(CSecDriver *) __asm__("FUN_082f1f8c");

extern SNavDatabase *navDatabase __asm__("d_09a5be94");
extern CNdlFileKey cdEntry __asm__("d_09d76430");
extern SCdIterator cdIterator __asm__("d_09d76444");
extern STraceChannel controllerTrace __asm__("d_09a5b6a4");
extern SNavVersionInfo s_navModuleLauncherTable[] __asm__("d_0992a3e4");
extern int s_sotTaskBaseValue __asm__("d_09a5c2c4");
extern STraceChannel sotDebug __asm__("d_09d6fc28");

int CHRINodeSpecial::clearPreferred()
{
    int result = 0;
    if (clearFirst())
        result = 1;
    if (clearBlocked())
        result = 1;
    return result;
}

int CHRINodeSpecial::clearAlternative()
{
    int result = 0;
    if (clearPreferred())
        result = 1;
    if (clearMarked())
        result = 1;
    return result;
}

SRouteMessage *CRouteMessageLock::takeRouteMessage()
{
    CSecDriver *driver = secDriver();
    if (!driver)
        return 0;
    return ::takeRouteMessage(driver);
}

void CGSNavState::enterApplication(const CNavLocation &location, int application)
{
    m_16.set(location, application);
    vf0c();
}

int CNavMessageHandlers::run(CNavMessageHandlers *navMessageHandlers)
{
    if (navDatabase) {
        if (!navMessageHandlers) {
            controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\to_xac.cpp Line %d: acdbm_ext_poi_index: ext_poi_datei ptr is NULL", -1, 1809);
            return 0;
        }
        if (!compareTextIgnoreCase(&navDatabase->m_15144, navMessageHandlers))
            return navDatabase->m_15208;
    }
    return 0;
}

const char *CSotTaskBase::handleCommand(const char *command)
{
    if (!s_sotTaskBaseValue)
        return "SOT not available yet!";
    return doHandleCommand()->handleCommand(this, command);
}

int SotAcdCDRead::findExternalFile()
{
    cdIterator.setPattern("*.lwd");
    int found = !cdIterator.findNext(&cdEntry);
    if (!found)
        sotDebug.print("<SotAcdCDRead:>No *.lwd file found");
    return found;
}

CNavModuleLauncherElement *CNavModuleLauncher::addModule(const SNavModuleInfo *info)
{
    if (m_4 > 29)
        return 0;
    CNavModuleLauncherElement *module = &m_548[m_4];
    module->doAddModule2();
    module->doAddModule(addVersion(&s_navModuleLauncherTable[m_4]));
    m_4++;
    return module;
}
