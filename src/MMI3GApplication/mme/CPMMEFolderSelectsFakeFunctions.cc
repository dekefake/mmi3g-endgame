/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBDmsSqlClient;

class CPMMEFolderSelectsFakeData {
public:
    int m_pad[12];
    CHBDmsSqlClient *m_dmsSqlClient;
};

class CPMMEFolderSelectsFake {
public:
    static int selectCountTracks() __asm__("FUN_087d8f3c");
    static int selectCountFolders() __asm__("FUN_087d8f6c");
    static int selectFoldersInFolder() __asm__("FUN_087d8fac");
    static int executeCreateTrackTemp() __asm__("FUN_087d8fdc");
    CPMMEFolderSelectsFake *self() __asm__("FUN_087d8efc");
};

extern const char sMme[] __asm__("d_0962b280");
extern const CHBTraceInfo traceExecuteCreateTrackTemp __asm__("d_09cfa844");
extern const CHBTraceInfo traceSelectFoldersInFolder __asm__("d_09cfa850");
extern const CHBTraceInfo traceSelectCountFolders __asm__("d_09cfa85c");
extern const CHBTraceInfo traceSelectCountTracks __asm__("d_09cfa868");

CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");
void prepare(CPMMEFolderSelectsFakeData *mmeFolderSelectsFakeData) __asm__("FUN_087d905c");

int CPMMEFolderSelectsFake::selectCountTracks()
{
    CHBTrace trace(&traceSelectCountTracks);
    return 0;
}

int CPMMEFolderSelectsFake::selectCountFolders()
{
    CHBTrace trace(&traceSelectCountFolders);
    return 0;
}

int CPMMEFolderSelectsFake::selectFoldersInFolder()
{
    CHBTrace trace(&traceSelectFoldersInFolder);
    return 0;
}

int CPMMEFolderSelectsFake::executeCreateTrackTemp()
{
    CHBTrace trace(&traceExecuteCreateTrackTemp);
    return 0;
}

void prepare(CPMMEFolderSelectsFakeData *mmeFolderSelectsFakeData)
{
    if (!mmeFolderSelectsFakeData->m_dmsSqlClient) {
        CHBString string(sMme);
        mmeFolderSelectsFakeData->m_dmsSqlClient = dmsSqlClient(string);
    }
}

CPMMEFolderSelectsFake *CPMMEFolderSelectsFake::self()
{
    return this;
}
