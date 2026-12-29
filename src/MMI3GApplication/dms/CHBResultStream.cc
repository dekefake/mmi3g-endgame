/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN16CHBDmsBaseStreamC1Ejj=0x0832b580 _ZN16CHBDmsBaseStreamD1Ev=0x0832b5cc */
#include "CHBDmsBaseStream.h"
#include "CHBOutputStream.h"
#include "CHBTrace.h"

class CHBResult {
public:
    int write(CHBDmsOutputStream &stream) const __asm__("FUN_0832b006");
    int read(CHBDmsInputStream &stream) __asm__("FUN_0832afec");

private:
    int m_code;
};

void *operator new[](unsigned size) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBResult &result) __asm__("FUN_0832b020");
CHBInputStream &operator>>(CHBInputStream &stream, CHBResult &result) __asm__("FUN_0832b0ec");

extern const char sourceFile[] __asm__("s_094895cc");
extern const char writeFailed[] __asm__("s_094895ac");
extern const char lengthDiffers[] __asm__("s_094895dc");
extern const CHBTraceInfo writeTrace __asm__("d_09cd8c7c");
extern const CHBTraceInfo readTrace __asm__("d_09cd8c88");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBResult &result)
{
    CHBTrace trace(&writeTrace);
    CHBDmsBaseStream buffer(32, 16);
    if (!result.write(buffer))
        trace.info(writeFailed);
    unsigned size = buffer.length();
    stream << size;
    if (size) {
        const char *data = buffer.data();
        if (stream.writeBytes(data, size) != size)
            hbAssertFailed(91, sourceFile);
    }
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CHBResult &result)
{
    CHBTrace trace(&readTrace);
    unsigned size = 0;
    stream >> size;
    CHBDmsBaseStream buffer(32, 16);
    if (size) {
        char *data = new char[size];
        if (size != stream.readBytes(data, size))
            trace.info(lengthDiffers);
        buffer.write(size, data);
        result.read(buffer);
        delete[] data;
    }
    return stream;
}
