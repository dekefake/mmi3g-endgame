/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC1ERK9CHBString=0x08609b1c _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN14CSwdlInputFileC1Ev=0x086e6200 _ZN14CSwdlInputFileD1Ev=0x086e6554 _ZN15CSwdlOutputFileC1Ev=0x086e4808 _ZN15CSwdlOutputFileD1Ev=0x086e5bfc _ZN16CSwdlFileContentC1Ei=0x086c4c4c _ZN16CSwdlFileContentD1Ev=0x086c4c74 */
#include "CSwdlFile.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceSaveIgnored __asm__("d_09ce5528");
extern CSwdlStringList s_ignoredImages __asm__("d_09ce54fc");
extern const CSwdlString s_ignoredFile __asm__("d_09ce550c");
extern const CHBString s_temporaryFile __asm__("d_09ce5518");
extern const char sWriteFailed[] __asm__("s_095ca0f0");
extern const char sLineEnd[] __asm__("s_095ca10c");
extern const char sChecksum[] __asm__("s_095ca110");
extern const char sChecksumFailed[] __asm__("s_095ca118");
extern const char sCopied[] __asm__("s_095ca138");
extern const char sOk[] __asm__("s_095ca15c");
extern const char sFailed[] __asm__("s_095ca168");
extern const char sResult[] __asm__("s_095ca170");

CSwdlString currentDirectory() __asm__("FUN_086ec264");
int copyFile(const char *from, const char *to) __asm__("FUN_085d0b34");
CHBString operator+(const CHBString &a, const CHBString &b) __asm__("FUN_0806a180");
int saveIgnoredImages() __asm__("FUN_086d2864");

class CSwdlFileContent {
public:
    CSwdlFileContent(int type);
    ~CSwdlFileContent();
    void add(const CSwdlString &text) __asm__("FUN_086c4da0");
    unsigned crc() const { return m_crc; }

private:
    int m_0[2];
    unsigned m_crc;
};

static inline int failedResult(int result, const CSwdlOutputFile *file)
{
    if (file)
        return result | result << 1;
    return result | result << 1;
}

static inline CSwdlStringList &ignoredImages(const CSwdlOutputFile *file)
{
    if (file)
        return s_ignoredImages;
    return s_ignoredImages;
}

int saveIgnoredImages()
{
    CHBTrace trace(&traceSaveIgnored);
    CSwdlOutputFile file;
    int result = 1;
    if (s_ignoredImages.count() == 0) {
        CSwdlInputFile input;
        if (input.exists(s_ignoredFile, 0)) {
            if (!file.remove(s_ignoredFile))
                result = failedResult(result, &file);
        }
        if (input.exists(CSwdlString(s_temporaryFile), 0)) {
            CSwdlString temporary(s_temporaryFile);
            if (!file.remove(temporary))
                result = failedResult(result, &file);
        }
    } else {
        file.remove(s_ignoredFile);
        CSwdlFileContent content(1);
        file.truncate(s_ignoredFile);
        if (!file.open(s_ignoredFile, 1))
            result = failedResult(result, &file);
        if (result == 1) {
            for (int i = 0; i < s_ignoredImages.count(); i++) {
                content.add(CSwdlString(ignoredImages(&file)[i] + CHBString(sLineEnd)));
                if (hasFailed(file.write(CSwdlString(s_ignoredImages[i] + CHBString(sLineEnd))))) {
                    trace.error(sWriteFailed);
                    result = 3;
                    break;
                }
            }
            CSwdlString checksum(sChecksum);
            checksum.setFormat(0).append(content.crc());
            if (hasFailed(file.write(checksum + CSwdlString(sLineEnd)))) {
                trace.error(sChecksumFailed);
                result = failedResult(result, &file);
            }
            if (!file.close())
                result = failedResult(result, &file);
        }
        file.truncate(CSwdlString(s_temporaryFile));
        if (result == 1) {
            CHBString from = (currentDirectory() + s_ignoredFile).string();
            CHBString to = (currentDirectory() + CSwdlString(s_temporaryFile)).string();
            copyFile(from.c_str(), to.c_str());
            trace.info(sCopied, from.c_str(), to.c_str());
        }
    }
    trace.info(sResult, result == 1 ? sOk : sFailed, result);
    return result == 1;
}
