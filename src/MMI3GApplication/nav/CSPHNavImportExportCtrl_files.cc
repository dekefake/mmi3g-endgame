/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSPHNavImportExportCtrl.h"

extern const CHBTraceInfo traceImportExport __asm__("d_09ce0bc4");
extern const char sCreateExportFile[] __asm__("s_0956dad4");
extern const char sImportFile[] __asm__("s_0956db18");

void CSPHNavImportExportCtrl::createExportFile(const CHBString &fileName, const int &userID)
{
    CHBTrace trace(&traceImportExport);
    if (trace.isEnabled(64))
        trace.debug(sCreateExportFile, fileName.c_str(), userID);
    m_data->m_fileName = fileName;
    m_data->m_userID = userID;
    m_data->m_isSuccessful = 1;
    m_data->open();
    m_data->exportFile();
}

void CSPHNavImportExportCtrl::importFile(const CHBString &fileName, const int &userID)
{
    CHBTrace trace(&traceImportExport);
    if (trace.isEnabled(64))
        trace.debug(sImportFile, fileName.c_str(), userID);
    m_data->m_fileName = fileName;
    m_data->m_userID = userID;
    m_data->m_isSuccessful = 0;
    m_data->open();
    m_data->importFile();
}
