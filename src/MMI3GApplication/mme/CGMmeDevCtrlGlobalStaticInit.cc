/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x083e7400 _GLOBAL__I_requestTrace=0x083e73e4 _Z41__static_initialization_and_destruction_0ii=0x083e6bb4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN23CMmeIfFolderMmeListenerC1Ev=0x083e641c _ZN23CMmeIfFolderMmeListenerD1Ev=0x083e6440 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 abortSyncDirectedCommand=0x09cda858 abortSyncMediaStoreCommand=0x09cda9cc createUserPlayListCommand=0x09cda948 deleteUserPlayListCommand=0x09cda8d0 folderIdParameter=0x09cdaa34 folderIdParameter2=0x09cda9e8 localeParameter=0x09cda990 mmeDevCtrlString=0x09cda7b0 mmeIfFolderMmeListener=0x09cdaa60 newFilenameParameter=0x09cda7b4 newMsIdParameter=0x09cda7c4 notifyErrorTrace=0x09cdaa88 notifyEventTrace=0x09cdaa7c oldFileIdParameter=0x09cda7d4 optionsParameter=0x09cda9f8 pathToSyncParameter=0x09cda884 playListIdParameter=0x09cda8fc playListIdParameter2=0x09cda8c0 playListNameParameter=0x09cda938 prioritizeFolderCommand=0x09cdaa44 regionCodeParameter=0x09cda964 requestTrace=0x09cdaaac responseTrace=0x09cdaa70 restartParameter=0x09cda81c selectStatementParameter=0x09cda8ec setLocaleCommand=0x09cda9a0 setRegionCodeCommand=0x09cda974 setUserPlayListSelectStatementCommand=0x09cda90c shutdownCommand=0x09cda82c startDeviceDetectionCommand=0x09cda800 syncDirectedCommand=0x09cda8a4 syncFileCommand=0x09cda7e4 syncIdParameter=0x09cda848 syncMediaStoreCommand=0x09cdaa18 syncOptionsParameter=0x09cda874 updateSyncStateTrace=0x09cdaa94 updateTrace=0x09cdaaa0 valueParameter=0x09cdaa08 valueParameter2=0x09cda9bc valueParameter3=0x09cda928 valueParameter4=0x09cda894 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"

class CMmeIfFolderMmeListener {
public:
    CMmeIfFolderMmeListener();
    ~CMmeIfFolderMmeListener();

private:
    int m_data[4];
};

extern const char requestTraceName[] __asm__("s_094fe794");
extern const char updateTraceName[] __asm__("s_094fe7c0");
extern const char updateSyncStateTraceName[] __asm__("s_094fe7ec");
extern const char notifyErrorTraceName[] __asm__("s_094fe820");
extern const char notifyEventTraceName[] __asm__("s_094fe850");
extern const char responseTraceName[] __asm__("s_094fe880");
extern const char mmeDevCtrlText[] __asm__("s_094fe8b0");
CHBTraceCommandHandler prioritizeFolderHandler __asm__("FUN_083e649c");
extern const char prioritizeFolderCommandName[] __asm__("s_094fe8bc");
extern const char prioritizeFolderCommandHelp[] __asm__("s_094fe8e0");
extern const char folderIdName[] __asm__("s_094fe918");
CHBTraceCommandHandler syncMediaStoreHandler __asm__("FUN_083e6508");
extern const char syncMediaStoreCommandName[] __asm__("s_094fe924");
extern const char syncMediaStoreCommandHelp[] __asm__("s_094fe948");
extern const char valueName[] __asm__("s_094fe964");
extern const char optionsName[] __asm__("s_094fe96c");
CHBTraceCommandHandler abortSyncMediaStoreHandler __asm__("FUN_083e65a4");
extern const char abortSyncMediaStoreCommandName[] __asm__("s_094fe974");
extern const char abortSyncMediaStoreCommandHelp[] __asm__("s_094fe99c");
CHBTraceCommandHandler setLocaleHandler __asm__("FUN_083e6610");
extern const char setLocaleCommandName[] __asm__("s_094fe9bc");
extern const char setLocaleCommandHelp[] __asm__("s_094fe9d8");
extern const char localeName[] __asm__("s_094fea10");
CHBTraceCommandHandler setRegionCodeHandler __asm__("FUN_083e6680");
extern const char setRegionCodeCommandName[] __asm__("s_094fea18");
extern const char setRegionCodeCommandHelp[] __asm__("s_094fea38");
extern const char regionCodeName[] __asm__("s_094fea58");
CHBTraceCommandHandler createUserPlayListHandler __asm__("FUN_083e66dc");
extern const char createUserPlayListCommandName[] __asm__("s_094fea64");
extern const char createUserPlayListCommandHelp[] __asm__("s_094fea8c");
extern const char playListNameName[] __asm__("s_094feaa4");
extern const char valueName2[] __asm__("s_094feab4");
CHBTraceCommandHandler setUserPlayListSelectStatementHandler __asm__("FUN_083e6770");
extern const char setUserPlayListSelectStatementCommandName[] __asm__("s_094feabc");
extern const char setUserPlayListSelectStatementCommandHelp[] __asm__("s_094feaf0");
extern const char playListIdName[] __asm__("s_094feb28");
extern const char selectStatementName[] __asm__("s_094feb34");
CHBTraceCommandHandler deleteUserPlayListHandler __asm__("FUN_083e6800");
extern const char deleteUserPlayListCommandName[] __asm__("s_094feb44");
extern const char deleteUserPlayListCommandHelp[] __asm__("s_094feb6c");
CHBTraceCommandHandler syncDirectedHandler __asm__("FUN_083e6868");
extern const char syncDirectedCommandName[] __asm__("s_094feb8c");
extern const char syncDirectedCommandHelp[] __asm__("s_094febac");
extern const char valueName3[] __asm__("s_094fec58");
extern const char pathToSyncName[] __asm__("s_094fec60");
extern const char syncOptionsName[] __asm__("s_094fec6c");
CHBTraceCommandHandler abortSyncDirectedHandler __asm__("FUN_083e6908");
extern const char abortSyncDirectedCommandName[] __asm__("s_094fec78");
extern const char abortSyncDirectedCommandHelp[] __asm__("s_094fec9c");
extern const char syncIdName[] __asm__("s_094feccc");
CHBTraceCommandHandler shutdownHandler __asm__("FUN_083e696c");
extern const char shutdownCommandName[] __asm__("s_094fecd4");
extern const char shutdownCommandHelp[] __asm__("s_094fecf0");
extern const char restartName[] __asm__("s_094fed04");
CHBTraceCommandHandler startDeviceDetectionHandler __asm__("FUN_083e69d0");
extern const char startDeviceDetectionCommandName[] __asm__("s_094fed0c");
extern const char startDeviceDetectionCommandHelp[] __asm__("s_094fed34");
CHBTraceCommandHandler syncFileHandler __asm__("FUN_083e6a10");
extern const char syncFileCommandName[] __asm__("s_094fed54");
extern const char syncFileCommandHelp[] __asm__("s_094fed70");
extern const char oldFileIdName[] __asm__("s_094fed88");
extern const char newMsIdName[] __asm__("s_094fed94");
extern const char newFilenameName[] __asm__("s_094fed9c");

CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo updateSyncStateTrace(updateSyncStateTraceName);
CHBTraceInfo notifyErrorTrace(notifyErrorTraceName);
CHBTraceInfo notifyEventTrace(notifyEventTraceName);
CHBTraceInfo responseTrace(responseTraceName);
CHBString mmeDevCtrlString(mmeDevCtrlText);
CMmeIfFolderMmeListener mmeIfFolderMmeListener;
CHBTraceCommand prioritizeFolderCommand(prioritizeFolderHandler, prioritizeFolderCommandName, prioritizeFolderCommandHelp);
CHBTraceCommandParameter folderIdParameter(prioritizeFolderCommand, folderIdName, 1);
CHBTraceCommand syncMediaStoreCommand(syncMediaStoreHandler, syncMediaStoreCommandName, syncMediaStoreCommandHelp);
CHBTraceCommandParameter valueParameter(syncMediaStoreCommand, valueName, 1);
CHBTraceCommandParameter optionsParameter(syncMediaStoreCommand, optionsName, 1);
CHBTraceCommandParameter folderIdParameter2(syncMediaStoreCommand, folderIdName, 1);
CHBTraceCommand abortSyncMediaStoreCommand(abortSyncMediaStoreHandler, abortSyncMediaStoreCommandName, abortSyncMediaStoreCommandHelp);
CHBTraceCommandParameter valueParameter2(abortSyncMediaStoreCommand, valueName, 1);
CHBTraceCommand setLocaleCommand(setLocaleHandler, setLocaleCommandName, setLocaleCommandHelp);
CHBTraceCommandParameter localeParameter(setLocaleCommand, localeName, 2);
CHBTraceCommand setRegionCodeCommand(setRegionCodeHandler, setRegionCodeCommandName, setRegionCodeCommandHelp);
CHBTraceCommandParameter regionCodeParameter(setRegionCodeCommand, regionCodeName, 1);
CHBTraceCommand createUserPlayListCommand(createUserPlayListHandler, createUserPlayListCommandName, createUserPlayListCommandHelp);
CHBTraceCommandParameter playListNameParameter(createUserPlayListCommand, playListNameName, 2);
CHBTraceCommandParameter valueParameter3(createUserPlayListCommand, valueName2, 1);
CHBTraceCommand setUserPlayListSelectStatementCommand(setUserPlayListSelectStatementHandler, setUserPlayListSelectStatementCommandName, setUserPlayListSelectStatementCommandHelp);
CHBTraceCommandParameter playListIdParameter(setUserPlayListSelectStatementCommand, playListIdName, 1);
CHBTraceCommandParameter selectStatementParameter(setUserPlayListSelectStatementCommand, selectStatementName, 2);
CHBTraceCommand deleteUserPlayListCommand(deleteUserPlayListHandler, deleteUserPlayListCommandName, deleteUserPlayListCommandHelp);
CHBTraceCommandParameter playListIdParameter2(deleteUserPlayListCommand, playListIdName, 1);
CHBTraceCommand syncDirectedCommand(syncDirectedHandler, syncDirectedCommandName, syncDirectedCommandHelp);
CHBTraceCommandParameter valueParameter4(syncDirectedCommand, valueName3, 1);
CHBTraceCommandParameter pathToSyncParameter(syncDirectedCommand, pathToSyncName, 2);
CHBTraceCommandParameter syncOptionsParameter(syncDirectedCommand, syncOptionsName, 1);
CHBTraceCommand abortSyncDirectedCommand(abortSyncDirectedHandler, abortSyncDirectedCommandName, abortSyncDirectedCommandHelp);
CHBTraceCommandParameter syncIdParameter(abortSyncDirectedCommand, syncIdName, 1);
CHBTraceCommand shutdownCommand(shutdownHandler, shutdownCommandName, shutdownCommandHelp);
CHBTraceCommandParameter restartParameter(shutdownCommand, restartName, 1);
CHBTraceCommand startDeviceDetectionCommand(startDeviceDetectionHandler, startDeviceDetectionCommandName, startDeviceDetectionCommandHelp);
CHBTraceCommand syncFileCommand(syncFileHandler, syncFileCommandName, syncFileCommandHelp);
CHBTraceCommandParameter oldFileIdParameter(syncFileCommand, oldFileIdName, 1);
CHBTraceCommandParameter newMsIdParameter(syncFileCommand, newMsIdName, 1);
CHBTraceCommandParameter newFilenameParameter(syncFileCommand, newFilenameName, 2);
