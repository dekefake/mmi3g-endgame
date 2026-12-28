/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc strcpy=0x08048cd0 strlen=0x0804cc08 */
#include "CCdmFileSystemAccess.h"
#include "cdmFiles.h"
#include "cdmPosix.h"
#include "cdmTrace.h"

extern int isFileSystemReady __asm__("d_09a5bd78");
extern SCdmFileSystemState fileSystemState __asm__("d_09d1f8b0");
extern const SCdmDriverProperties alignedProperties __asm__("d_0987e664");
extern const SCdmDriverProperties unalignedProperties __asm__("d_0987e670");
extern int databaseModes __asm__("d_09a5bd74");
extern char databaseFileName[300] __asm__("d_09a5bc48");
extern int lastStateTicks __asm__("d_09a5bd80");

extern const char driverNotInitializedText[] __asm__("s_0987e698");
extern const char invalidStartLenText[] __asm__("s_0987e720");
extern const char readAlignedStartText[] __asm__("s_0987e73c");
extern const char pCFILEReadFailedDueText[] __asm__("s_0987e750");
extern const char readAlignedWrongInsertText[] __asm__("s_0987e778");
extern const char pcFileNotOpenText[] __asm__("s_0987e794");
extern const char readAlignedOpenText[] __asm__("s_0987e7a8");
extern const char pcDriverReadingCanceledText[] __asm__("s_0987e7bc");
extern const char readAlignedCancelText[] __asm__("s_0987e7d8");
extern const char readAlignedWorkingText[] __asm__("s_0987e7f0");
extern const char pcReadFailedText[] __asm__("s_0987e808");
extern const char readAlignedReadErrorText[] __asm__("s_0987e890");
extern const char readAlignedReadOkText[] __asm__("s_0987e8ac");
extern const char cdmPcFileDriverSetText[] __asm__("s_0987e948");
extern const char filenameTooLongText[] __asm__("s_0987e990");
extern const char cdmPcFileDriverInitText[] __asm__("s_0987ea14");
extern const char cdmPcFileDriverInitText2[] __asm__("s_0987ea6c");
extern const char dbMismatchInAciosDbText[] __asm__("s_0987eb70");
extern const char pCFILENoFileNameText[] __asm__("s_0987ebac");
extern const char pCFILENoOfDbText[] __asm__("s_0987ebdc");
extern const char pCFILECloseAllOpenedText[] __asm__("s_0987ebf8");
extern const char noCorrectFileNameGivenText[] __asm__("s_0987ec18");
extern const char noFilesInAciosDbText[] __asm__("s_0987ec44");
extern const char anErrorOccuredDuringOpeningText[] __asm__("s_0987ec7c");
extern const char numberOfDbFilesIsText[] __asm__("s_0987ecb4");
extern const char driverStateIsNullText[] __asm__("s_0987ecd8");
extern const char pcGetState1Text[] __asm__("s_0987ecfc");
extern const char pcGetState2Text[] __asm__("s_0987ed0c");
extern const char pcGetState3Text[] __asm__("s_0987ed1c");
extern const char pcGetState4Text[] __asm__("s_0987ed2c");
extern const char pcGetState5Text[] __asm__("s_0987ed3c");

SCdmFileSystemState *getFileSystemState()
{
    SCdmFileSystemState *state = &fileSystemState;
    if (!isFileSystemReady) {
        lockCdm(&state->m_lock, 0);
        if (!isFileSystemReady) {
            state->m_isCanceled = 0;
            state->m_insertState = 0;
            state->m_changes = 0;
            state->m_readState = 0;
            state->m_1c = 0;
            isFileSystemReady = 1;
        }
        unlockCdm(&fileSystemState.m_lock, 0);
    }
    return &fileSystemState;
}

const SCdmDriverProperties *CCdmFileSystemAccess::getProperties(SCdmDriver *driver)
{
    unsigned int modes;
    SCdmSingleFile *file;
    if (driver && (file = (SCdmSingleFile *)driver->m_data.m_extension)) {
        modes = file->m_modes;
    } else {
        CDM_TRACE(cdmFileFatal, driverNotInitializedText, -1, 0xcb);
        modes = 0x10000000;
    }
    if ((modes >> 1) & 1)
        return &alignedProperties;
    return &unalignedProperties;
}

int CCdmFileSystemAccess::read(SCdmDriver *driver, int medium, long long offset, void *buffer, int length)
{
    if (!driver)
        return CDM_INVALID_HANDLE;
    SCdmFileSystemState *state = getFileSystemState();
    int start = ((SCdmSingleFile *)driver->m_data.m_extension)->m_start;
    if (offset < 0) {
        CDM_TRACE(cdmError, invalidStartLenText, offset, length);
        lockCdm(&state->m_lock, readAlignedStartText);
        state->m_isCanceled = 0;
        state->m_readState = 0;
        unlockCdm(&state->m_lock, readAlignedStartText);
        return CDM_INVALID_PARAMETER;
    }
    if (medium != getMedium(driver)) {
        CDM_TRACE(cdmInfo, pCFILEReadFailedDueText);
        lockCdm(&state->m_lock, readAlignedWrongInsertText);
        state->m_isCanceled = 0;
        state->m_readState = 0;
        unlockCdm(&state->m_lock, readAlignedWrongInsertText);
        return CDM_MEDIUM_CHANGED;
    }
    if (!isOpen()) {
        CDM_TRACE(cdmError, pcFileNotOpenText);
        lockCdm(&state->m_lock, readAlignedOpenText);
        state->m_isCanceled = 0;
        state->m_readState = 0;
        unlockCdm(&state->m_lock, readAlignedOpenText);
        return CDM_FAILED;
    }
    if (state->m_isCanceled) {
        CDM_TRACE(cdmInfo, pcDriverReadingCanceledText);
        lockCdm(&state->m_lock, readAlignedCancelText);
        state->m_isCanceled = 0;
        state->m_readState = 0;
        unlockCdm(&state->m_lock, readAlignedCancelText);
        return CDM_JOB_CANCELED;
    }
    lockCdm(&state->m_lock, readAlignedWorkingText);
    state->m_readState = 2;
    unlockCdm(&state->m_lock, readAlignedWorkingText);
    if (buffer) {
        int result = CCdmDatabaseFiles::read(offset, start, buffer, length, 0);
        if (result) {
            CDM_TRACE(cdmFileFatal, pcReadFailedText, -1, 0x170, result);
            lockCdm(&state->m_lock, readAlignedReadErrorText);
            state->m_readState = 5;
            state->m_isCanceled = 0;
            unlockCdm(&state->m_lock, readAlignedReadErrorText);
            return CDM_FAILED;
        }
    }
    lockCdm(&state->m_lock, readAlignedReadOkText);
    state->m_isCanceled = 0;
    state->m_readState = 4;
    unlockCdm(&state->m_lock, readAlignedReadOkText);
    return CDM_OK;
}

int readFileSystem(SCdmDriver *driver, int medium, long long offset, void *buffer, unsigned int length)
{
    return getFileSystemAccess()->read(driver, medium, offset, buffer, length);
}

void CCdmFileSystemAccess::setFileName(const char *name, int modes)
{
    CDM_TRACE(cdmInfo, cdmPcFileDriverSetText, name, modes);
    databaseModes = modes;
    databaseFileName[0] = 0;
    if (!name)
        return;
    if (strlen(name) > 296) {
        CDM_TRACE(cdmFileFatal, filenameTooLongText, -1, 0x354);
        return;
    }
    strcpy(databaseFileName, name);
    setDatabaseName(name);
}

void CCdmFileSystemAccess::initDriver(SCdmDriver *driver, SCdmSingleFile *file, const char *name, int modes, int start)
{
    if (databaseFileName[0]) {
        CDM_TRACE(cdmInfo, cdmPcFileDriverInitText, name, modes, databaseFileName, databaseModes);
        modes = databaseModes;
    } else {
        selectDatabaseName(name, modes);
    }
    if (file) {
        memset(file, 0, sizeof(*file));
        file->m_getProperties = getFileSystemProperties;
        file->m_modes = modes;
        file->m_start = start;
        file->m_update = updateFileSystem;
        file->m_read = readFileSystem;
        file->m_eject = ejectFileSystem;
        file->m_cancel = cancelFileSystem;
        file->m_getState = getFileSystemDriverState;
        file->m_checkReadability = checkFileSystemReadability;
        file->m_getMedium = getFileSystemMedium;
        file->m_medium = 1;
        file->m_30 = -1;
        initSingleFileDriver(driver, file);
    } else {
        CDM_TRACE(cdmFatal, cdmPcFileDriverInitText2);
    }
}

int CCdmFileSystemAccess::openDatabase(const char *name)
{
    SCdmFileSystemState *state = getFileSystemState();
    int count = m_count;
    if (count == 1) {
        if (!checkConsistency()) {
            CDM_TRACE(cdmError, dbMismatchInAciosDbText);
            reset(1);
            return -1;
        }
    } else {
        if (!name || !*name) {
            CDM_TRACE(cdmInfo, pCFILENoFileNameText);
            count = m_count;
            CDM_TRACE(cdmDebug, pCFILENoOfDbText, count);
            if (isOpen() == 1 || count) {
                CDM_TRACE(cdmInfo, pCFILECloseAllOpenedText);
                closeFiles();
                reset(1);
            }
            return -1;
        }
        int type = getCdmPathType(name);
        if (type == 2) {
            count = readIniFile(name);
        } else if (type == 1) {
            count = addPath(name);
        } else {
            CDM_TRACE(cdmError, noCorrectFileNameGivenText);
            return -1;
        }
        if (count == 0) {
            CDM_TRACE(cdmError, noFilesInAciosDbText);
            return -1;
        }
        if (count > 0 && !checkConsistency()) {
            CDM_TRACE(cdmError, dbMismatchInAciosDbText);
            reset(1);
            return -1;
        }
    }
    if (openFiles() < 0) {
        CDM_TRACE(cdmError, anErrorOccuredDuringOpeningText);
        closeFiles();
        return -1;
    }
    lockCdm(&state->m_lock, 0);
    state->m_insertState = 4;
    state->m_1c = 0;
    state->m_readState = 0;
    unlockCdm(&state->m_lock, 0);
    if ((unsigned int)count > MAX_FILES) {
        CDM_TRACE(cdmError, numberOfDbFilesIsText);
        return -1;
    }
    return count;
}

enum { MISSING = 1, READY = 4 };

static inline int isEither(int first, int second)
{
    return first | second;
}

static inline void setInserted(SCdmFileSystemState *system)
{
    if (system->m_insertState == MISSING)
        ++system->m_changes;
    system->m_insertState = READY;
}

static inline void setMissing(SCdmFileSystemState *system, int missing)
{
    if (system->m_insertState != MISSING)
        ++system->m_changes;
    system->m_insertState = missing;
}

static inline void setLost(SCdmFileSystemState *system, int missing)
{
    if (system->m_insertState == READY)
        ++system->m_changes;
    system->m_insertState = missing;
}

void CCdmFileSystemAccess::getState(SCdmDriver *driver, SCdmDriverState *state)
{
    int missing = MISSING;
    int isUsable = 1;
    SCdmFileSystemState *system = getFileSystemState();
    if (isEither(state == 0, driver == 0))
        return;
    memset(state, 0, sizeof *state);
    if (!system) {
        CDM_TRACE(cdmError, driverStateIsNullText);
        state->m_state = 0;
        state->m_medium = 0;
        state->m_isChecked = 0;
        return;
    }
    if (lastStateTicks == 0 || getTicks() - lastStateTicks > 50) {
        SCdmSingleFile *file = (SCdmSingleFile *)driver->m_data.m_extension;
        if (file) {
            if (!isOpen()) {
                int length = openDatabase(getIniFile());
                lockCdm(&system->m_lock, pcGetState1Text);
                if (length > 0)
                    setInserted(system);
                else
                    setMissing(system, missing);
                unlockCdm(&system->m_lock, pcGetState1Text);
            }
            int isReadable = areFilesReadable();
            if (isUsable) {
                lockCdm(&system->m_lock, pcGetState2Text);
                if (!isReadable)
                    setLost(system, missing);
                else
                    system->m_insertState = READY;
                unlockCdm(&system->m_lock, pcGetState2Text);
            }
            if (!isReadable)
                closeFiles();
            lockCdm(&system->m_lock, pcGetState3Text);
            file->m_medium = system->m_changes;
            unlockCdm(&system->m_lock, pcGetState3Text);
        } else {
            lockCdm(&system->m_lock, pcGetState4Text);
            system->m_insertState = missing;
            unlockCdm(&system->m_lock, pcGetState4Text);
        }
        lockCdm(&system->m_lock, pcGetState5Text);
        state->m_isChecked = checkReadability();
        state->m_medium = 0;
        state->m_state = system->m_insertState;
        unlockCdm(&system->m_lock, pcGetState5Text);
        lastStateTicks = getTicks();
    } else {
        state->m_state = system->m_insertState;
        state->m_medium = system->m_readState;
        state->m_isChecked = checkReadability();
    }
}
