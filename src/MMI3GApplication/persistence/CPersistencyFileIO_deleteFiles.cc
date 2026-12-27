/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/persistence */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CPersistencyFileIO.h"

extern const CHBTraceInfo tiDeleteFiles __asm__("d_09cdf540");
extern const char sDeleteFiles[] __asm__("s_0954c924");

void CPersistencyFileIO::processDeleteFiles(CPersistencyFileIOJob &job)
{
    CHBTrace trace(&tiDeleteFiles);
    trace.info(sDeleteFiles, (unsigned char)job.m_files, job.m_profile, isFullyOperable());
    int result = 0;
    if (!isFullyOperable())
        result = -2;
    if (result >= 0) {
        m_earlyFiles.clear();
        m_normalFiles.clear();
        scanDirectory(m_earlyFiles, 1);
        scanDirectory(m_normalFiles, 0);
        unsigned i;
        for (i = result; i < (unsigned)m_earlyFiles.count(); i++) {
            if (isFileOfProfile((unsigned char)job.m_files, job.m_profile, m_earlyFiles.name(i))) {
                int isFailed = removeFile(m_earlyPath, m_earlyFiles.name(i)) ^ 1;
                if (isFailed)
                    result = -3;
            }
        }
        for (i = 0; i < (unsigned)m_normalFiles.count(); i++) {
            if (isFileOfProfile((unsigned char)job.m_files, job.m_profile, m_normalFiles.name(i))) {
                int isFailed = removeFile(m_normalPath, m_normalFiles.name(i)) ^ 1;
                if (isFailed)
                    result = -3;
            }
        }
    }
    m_earlyFiles.clear();
    m_normalFiles.clear();
    scanDirectory(m_earlyFiles, 1);
    scanDirectory(m_normalFiles, 0);
    job.m_response.m_deletedFiles = result;
}
