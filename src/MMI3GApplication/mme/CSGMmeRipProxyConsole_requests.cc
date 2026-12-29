/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 d_09a31390=0x09a31390 */
#include "CHBString.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand ripMultipleFilesCommand __asm__("d_09cda608");
extern CConsoleArg ripMultipleFilesStatement __asm__("d_09cda5f8");
extern CConsoleArg ripMultipleFilesStartMode __asm__("d_09cda5e8");
extern CConsoleCommand abortRipCommand __asm__("d_09cda578");
extern CConsoleArg abortRipStatement __asm__("d_09cda568");
extern CConsoleCommand deleteFilesCommand __asm__("d_09cda4b8");
extern CConsoleArg deleteFilesStatement __asm__("d_09cda4a8");
extern CConsoleArg deleteFilesSyncMode __asm__("d_09cda498");
extern CConsoleCommand setTemplateCommand __asm__("d_09cda420");
extern CConsoleArg setTemplateFolderName __asm__("d_09cda410");
extern CConsoleArg setTemplateFileName __asm__("d_09cda400");
extern CConsoleCommand setRipModeCommand __asm__("d_09cda3e4");
extern CConsoleArg setRipModeMode __asm__("d_09cda3d4");

extern const CHBString deviceName __asm__("d_09cda2d0");
extern const char selectFilesToRip[] __asm__("s_094fcb40");
extern const char selectFilesToAbort[] __asm__("s_094fcb74");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");
void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, unsigned *out) __asm__("FUN_0807c07c");
void getArgString(CConsoleCommand *cmd, CConsoleArg *arg, CHBString *out) __asm__("FUN_0807c09c");

class CSGMmeRipProxy {
public:
    void ripMultipleFiles(const CHBString &statement, const int &startMode) __asm__("FUN_0845c00c");
    void abortRipMultipleFiles(const CHBString &statement) __asm__("FUN_0845c0c4");
    void deleteMultipleFiles(const CHBString &statement, const int &syncMode) __asm__("FUN_0845c23c");
    void setFileNameTemplate(const CHBString &folderName, const CHBString &fileName) __asm__("FUN_0845c158");
    void setRipMode(const int &mode) __asm__("FUN_0845be90");
};

CSGMmeRipProxy *lookupRipProxy(const char *name) __asm__("FUN_0845bd9c");
void releaseRipProxy(CSGMmeRipProxy *proxy) __asm__("FUN_0845bdc8");

int ripMultipleFilesConsole() __asm__("FUN_083e0198");
int abortRipMultipleFilesConsole() __asm__("FUN_083e0300");
int deleteMultipleFilesConsole() __asm__("FUN_083e0500");
int setFileNameTemplateConsole() __asm__("FUN_083e0650");
int setRipModeConsole() __asm__("FUN_083e06e0");

int ripMultipleFilesConsole()
{
    CHBString statement;
    unsigned startMode = 0;
    getArgString(&ripMultipleFilesCommand, &ripMultipleFilesStatement, &statement);
    getArgInt(&ripMultipleFilesCommand, &ripMultipleFilesStartMode, &startMode);
    if (!statement.length())
        statement = selectFilesToRip;
    CSGMmeRipProxy *proxy = lookupRipProxy(deviceName.c_str());
    if (proxy) {
        proxy->ripMultipleFiles(statement, startMode);
        releaseRipProxy(proxy);
    }
    return 0;
}

int abortRipMultipleFilesConsole()
{
    CHBString statement;
    getArgString(&abortRipCommand, &abortRipStatement, &statement);
    if (!statement.length())
        statement = selectFilesToAbort;
    CSGMmeRipProxy *proxy = lookupRipProxy(deviceName.c_str());
    if (proxy) {
        proxy->abortRipMultipleFiles(statement);
        releaseRipProxy(proxy);
    }
    return 0;
}

int deleteMultipleFilesConsole()
{
    CHBString statement;
    getArgString(&deleteFilesCommand, &deleteFilesStatement, &statement);
    unsigned syncMode;
    getArgInt(&deleteFilesCommand, &deleteFilesSyncMode, &syncMode);
    CSGMmeRipProxy *proxy = lookupRipProxy(deviceName.c_str());
    if (proxy) {
        proxy->deleteMultipleFiles(statement, syncMode);
        releaseRipProxy(proxy);
    }
    return 0;
}

int setFileNameTemplateConsole()
{
    CHBString folderName;
    getArgString(&setTemplateCommand, &setTemplateFolderName, &folderName);
    CHBString fileName;
    getArgString(&setTemplateCommand, &setTemplateFileName, &fileName);
    CSGMmeRipProxy *proxy = lookupRipProxy(deviceName.c_str());
    if (proxy) {
        proxy->setFileNameTemplate(folderName, fileName);
        releaseRipProxy(proxy);
    }
    return 0;
}

int setRipModeConsole()
{
    unsigned value = 0;
    getArgInt(&setRipModeCommand, &setRipModeMode, &value);
    int mode = value;
    CSGMmeRipProxy *proxy = lookupRipProxy(deviceName.c_str());
    if (proxy) {
        proxy->setRipMode(mode);
        releaseRipProxy(proxy);
    }
    return 0;
}
