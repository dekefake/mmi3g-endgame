/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-omit-frame-pointer -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC1ERK9CHBString=0x08609b1c _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN18CAGetFFSDataTargetC1Ev=0x086e6200 _ZN18CAGetFFSDataTargetD1Ev=0x086e6554 _ZN20CAWriteFFSDataTargetC1Ev=0x086e4808 _ZN20CAWriteFFSDataTargetD1Ev=0x086e5bfc _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 */
#include "CASWDLFileCopyThread.h"

struct FileSystemStatus {
    unsigned long m_blockSize;
    unsigned long m_fragmentSize;
    unsigned long long m_blocks;
    unsigned long long m_freeBlocks;
    unsigned long long m_availableBlocks;
    int m_20[34];
};

extern "C" int fileSystemStatus(const char *path, FileSystemStatus *status) __asm__("FUN_086e90b4");
int isRealDirectory(const CSwdlString &name) __asm__("FUN_0863bae4");
int compareNames(const CSwdlString &a, const CSwdlString &b) __asm__("FUN_086e370c");
void sortNames(CSwdlSortedStrings *names, CSwdlSortedStrings::Compare compare) __asm__("FUN_0863d270");
void removeNames(CSwdlSortedStrings *names, int first, int last) __asm__("FUN_08637818");
bool makeDirectory(CAWriteFFSDataTarget *target, const CSwdlString &name) __asm__("FUN_086e44f8");
int indexOfString(const CHBList<CHBString> *list, const CHBString &value) __asm__("FUN_080af8b8");
void *assignChecksums(void *target, const void *source) __asm__("FUN_080d6bd4");

extern const CHBTraceInfo traceFileCopyThread __asm__("d_09ce3610");
extern CSwdlString sourceMedium __asm__("d_09ce3604");
extern const char sSourceFile[] __asm__("s_095afd3c");
extern const char sSlash[] __asm__("s_095afd58");
extern const char sVersionFile[] __asm__("s_095b0128");
extern const char sCompatibilityFile[] __asm__("s_095b013c");
extern const char sDeleteFileFailed[] __asm__("s_095b0214");
extern const char sTemporary[] __asm__("s_095b0390");
extern const char sUnknown[] __asm__("s_095b0458");
extern const char sFile[] __asm__("s_095b0474");
extern const char sDirectory[] __asm__("s_095b0498");
extern const char sMakedirsFailed[] __asm__("s_095b04b4");
extern const char sStatvfsFailed[] __asm__("s_095b04cc");
extern const char sStatvfs[] __asm__("s_095b04e4");
extern const char sResume[] __asm__("s_095b0508");
extern const char sSourceFileMissing[] __asm__("s_095b0518");
extern const char sAddTodoFiles[] __asm__("s_095b0538");
extern const char sDeleteFile[] __asm__("s_095b054c");
extern const char sDeletedFile[] __asm__("s_095b0560");
extern const char sFileNotDeleted[] __asm__("s_095b0578");
extern const char sSourceDirMissing[] __asm__("s_095b05a4");
extern const char sAddTodoDirs[] __asm__("s_095b05c0");
extern const char sDeleteTmpDir[] __asm__("s_095b05d0");
extern const char sParent[] __asm__("s_095b05f8");
extern const char sDefault[] __asm__("s_095b0600");
extern const char sSpeechEraseError[] __asm__("s_095b0608");
extern const char sFoundSpeechInfoFile[] __asm__("s_095b062c");
extern const char sIgnoredFile[] __asm__("s_095b0648");
extern const char sFoundSpeechDir[] __asm__("s_095b0670");
extern const char sIgnoredDir[] __asm__("s_095b0684");
extern const char sEmptyDir[] __asm__("s_095b06a8");
extern const char sRemovedDir[] __asm__("s_095b06bc");
extern const char sDeleteDirFailed[] __asm__("s_095b06d4");
extern const char sTargetDirKept[] __asm__("s_095b06fc");
extern const char sDirNotDeleted[] __asm__("s_095b0724");
extern const char sScanDirMissing[] __asm__("s_095b074c");
extern const char sFillError[] __asm__("s_095b0770");

int CASWDLFileCopyThread::nextModule()
{
    CHBTrace trace(&traceFileCopyThread);
    if (m_todoFiles.count() != 0)
        hbAssertFailed(363, sSourceFile);
    if (m_todoDirectories.count() == 0) {
        int restart = m_copy->m_restart;
        if (restart == 0)
            ++m_index;
        else
            m_copy->m_restart = 0;
        if (m_index > 0) {
            if (restart == 0 && !finishModule())
                return 0;
        }
        if (m_index >= m_infos.count())
            return 0;
        CASWDLFileCopyInfo &info = m_infos[m_index];
        m_targetRoot = CSwdlString(info.targetPath());
        m_copy->m_bytesCopied = 0;
        assignChecksums(&m_copy->m_108, &m_infos[m_index].m_checksums);
        m_copy->m_checksumIndex = 0;
        m_copy->m_checkedBytes = 0;
        m_copy->m_checkedTotal = 0;
        m_copy->m_11c = m_infos[m_index].m_checkMode;
        m_copy->m_info = &m_infos[m_index];
        m_copy->m_checkpointInterval = m_infos[m_index].m_190;
        m_copy->m_90 = m_infos[m_index].m_154;
        m_copy->m_total = m_copy->m_90;
        if (m_infos[m_index].m_checkMode == 3)
            m_copy->m_total = m_copy->m_90 * 2;
        m_copy->m_position = 0;
        m_copy->m_remaining = m_copy->m_90;
        m_copy->m_checkCrc = 0;
        m_copy->m_checkpointDue = 0;
        m_copy->m_progress = -56;
        m_copy->m_checkpointPath = m_targetRoot;
        m_copy->m_sourceClosed = 0;
        m_copy->m_fileFinished = 0;
        m_copy->m_isPostCheck = 0;
        m_copy->m_finished = 0;
        m_copy->m_crc.reset();
        m_copy->m_doneRaised = 0;
        CSwdlString root = sourceMedium.isEmpty() ? CASWDownloadCtrlDataContainer::instance()->mediumPath() + CSwdlString(sSlash) : sourceMedium;
        CSwdlString path;
        path << root + CSwdlString(sSlash) + CSwdlString(info.m_device) + CSwdlString(sSlash) + CSwdlString(info.m_module) + CSwdlString(sSlash)
             << (int)info.m_hardware << CSwdlString(sSlash) << CSwdlString(info.m_18) << CSwdlString(sSlash) << CSwdlString(info.m_150);
        path = withoutDoubleSlashes(path);
        CAGetFFSDataTarget source;
        CAWriteFFSDataTarget target;
        CSwdlString targetDirectory = parentDirectory(m_targetRoot);
        if (indexOfString(&m_250, targetDirectory.toHBString()) == -1) {
            if (!source.isDirectory(targetDirectory, 0) && !makeDirectory(&target, targetDirectory)) {
                hbAssertFailed(444, sSourceFile);
                trace.error(sMakedirsFailed, targetDirectory.c_str());
            }
            FileSystemStatus status;
            if (fileSystemStatus(targetDirectory.c_str(), &status) != 0) {
                hbAssertFailed(454, sSourceFile);
                trace.error(sStatvfsFailed, targetDirectory.c_str());
            }
            trace.info(sStatvfs, status.m_blockSize, status.m_fragmentSize, status.m_blocks, status.m_freeBlocks, status.m_availableBlocks);
            m_250.append(targetDirectory.toHBString());
        }
        m_resumed = readCheckpoint();
        if (m_resumed)
            trace.info(sResume);
        if (info.m_isDirectory == 0) {
            m_isSingleFile = 1;
            if (!source.exists(path, 1)) {
                trace.error(sSourceFileMissing, path.c_str());
                reportError(146, info, path);
                return 0;
            }
            if (trace.isEnabled(64))
                trace.debug(sAddTodoFiles, path.c_str());
            m_todoFiles.append(path);
            m_sourceRoot = withoutDoubleSlashes(parentDirectory(path));
            m_sourceRoot = withoutTrailingSlash(m_sourceRoot);
            target.makeDirectories(m_targetRoot);
            if (m_resumed == 0) {
                target.remove(m_targetRoot + CSwdlString(sVersionFile));
                target.remove(m_targetRoot + CSwdlString(sCompatibilityFile));
                if (info.m_160 != 0) {
                    if (trace.isEnabled(64))
                        trace.debug(sDeleteFile, m_targetRoot.c_str());
                    if (source.exists(m_targetRoot, 0)) {
                        if (!target.remove(m_targetRoot)) {
                            trace.error(sDeleteFileFailed, m_targetRoot.c_str());
                            reportError(131, info, m_targetRoot);
                            return 0;
                        }
                        if (trace.isEnabled(64))
                            trace.debug(sDeletedFile, m_targetRoot.c_str());
                    } else {
                        trace.error(sFileNotDeleted, m_targetRoot.c_str());
                    }
                }
                if (!removeObsolete(info, 1))
                    return 0;
            }
            return 1;
        }
        m_isSingleFile = 0;
        m_sourceRoot = withoutDoubleSlashes(path);
        m_sourceRoot = withoutTrailingSlash(m_sourceRoot);
        if (m_resumed == 0) {
            CAGetFFSDataTarget directory;
            if (!directory.isDirectory(path, 1)) {
                trace.error(sSourceDirMissing, path.c_str());
                reportError(160, info, path);
                return 0;
            }
            if (trace.isEnabled(64))
                trace.debug(sAddTodoDirs, path.c_str());
            m_todoDirectories.append(path);
            CSwdlString temporary = m_targetRoot + CSwdlString(sTemporary);
            if (trace.isEnabled(64))
                trace.debug(sDeleteTmpDir, temporary.c_str());
            CAWriteFFSDataTarget cleaner;
            cleaner.removeDirectory(temporary);
            makeDirectory(&cleaner, temporary);
            int more = 1;
            CSwdlString parent = m_targetRoot + CSwdlString(sParent);
            source.openDirectory(parent);
            CSwdlString name;
            CSwdlString type;
            do {
                if (info.m_14c == CHBString(sDefault)) {
                    cleaner.remove(m_targetRoot + CSwdlString(sVersionFile));
                    cleaner.remove(m_targetRoot + CSwdlString(sCompatibilityFile));
                    more = 0;
                } else {
                    if (!source.readDirectory(name, type))
                        break;
                    if (type == sUnknown) {
                        trace.error(sSpeechEraseError, name.c_str(), parent.c_str());
                    } else if (type == sFile) {
                        if (isInfoFile(name)) {
                            if (trace.isEnabled(64))
                                trace.debug(sFoundSpeechInfoFile, (parent + name).c_str());
                            cleaner.remove(parent + name);
                        } else {
                            if (trace.isEnabled(64))
                                trace.debug(sIgnoredFile, (parent + name).c_str());
                        }
                        continue;
                    } else if (type == sDirectory) {
                        if (isRealDirectory(name)) {
                            if (trace.isEnabled(64))
                                trace.debug(sFoundSpeechDir, (parent + name).c_str());
                        } else {
                            if (trace.isEnabled(64))
                                trace.debug(sIgnoredDir, (parent + name).c_str());
                            continue;
                        }
                    }
                }
                CSwdlString entry;
                const CHBString &target = info.m_1c;
                if (target == CHBString(sDefault))
                    entry = m_targetRoot;
                else
                    entry = parent + name;
                if (info.m_160 != 0) {
                    int exists = directory.isDirectory(entry, 0);
                    int other;
                    if (exists && (other = target == CHBString(sDefault) || name != CSwdlString(target + CHBString(sTemporary))) != 0) {
                        if (trace.isEnabled(64))
                            trace.debug(sEmptyDir, entry.c_str());
                        cleaner.emptyDirectory(entry);
                        cleaner.removeDirectory(entry);
                        if (trace.isEnabled(64))
                            trace.debug(sRemovedDir, entry.c_str());
                        if (directory.isDirectory(entry, 0)) {
                            trace.error(sDeleteDirFailed, entry.c_str());
                            reportError(132, info, entry);
                            return 0;
                        }
                    } else if (exists && target != CHBString(sDefault)) {
                        const int isOther = (name == CSwdlString(target + CHBString(sTemporary))) ^ 1;
                        if (isOther)
                            hbAssertFailed(672, sSourceFile);
                        if (trace.isEnabled(64))
                            trace.debug(sTargetDirKept, entry.c_str());
                    } else if (!exists) {
                        if (trace.isEnabled(64))
                            trace.debug(sDirNotDeleted, entry.c_str());
                    } else {
                        hbAssertFailed(681, sSourceFile);
                    }
                }
            } while (more);
            if (!removeObsolete(info, 0))
                return 0;
        }
        if (m_resumed) {
            if (!fillTodoFilesForResume(m_sourceRoot, info))
                return 0;
            if (m_todoFiles.count() > 1)
                sortNames(&m_todoFiles, compareNames);
            if (m_todoDirectories.count() > 1)
                sortNames(&m_todoDirectories, compareNames);
            return 1;
        }
        return nextModule();
    }
    CSwdlString directory(m_todoDirectories[0]);
    CAGetFFSDataTarget source;
    if (!source.isDirectory(directory, 0)) {
        trace.error(sScanDirMissing, directory.c_str());
        if (m_index >= m_infos.count())
            hbAssertFailed(725, sSourceFile);
        reportError(166, m_infos[m_index], directory);
        return 0;
    }
    source.openDirectory(directory);
    CSwdlString name;
    CSwdlString type;
    while (source.readDirectory(name, type)) {
        if (type == sUnknown) {
            trace.error(sFillError, name.c_str());
        } else if (type == sFile) {
            if (trace.isEnabled(64))
                trace.debug(sAddTodoFiles, (directory + CSwdlString(sSlash) + name).c_str());
            m_todoFiles.append(directory + CSwdlString(sSlash) + name);
        } else if (type == sDirectory) {
            if (trace.isEnabled(64))
                trace.debug(sAddTodoDirs, (directory + CSwdlString(sSlash) + name).c_str());
            m_todoDirectories.append(directory + CSwdlString(sSlash) + name);
        }
    }
    if (m_todoFiles.count() > 1)
        sortNames(&m_todoFiles, compareNames);
    if (m_todoDirectories.count() > 1)
        sortNames(&m_todoDirectories, compareNames);
    removeNames(&m_todoDirectories, 0, 0);
    return 1;
}
