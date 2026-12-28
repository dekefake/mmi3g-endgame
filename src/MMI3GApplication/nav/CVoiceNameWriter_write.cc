/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c fopen=0x0804b778 fprintf=0x0804a7f0 fclose=0x0804b98c */
#pragma interface

#include "CHBString.h"
#include "CHBTrace.h"

struct FILE;
extern "C" FILE *fopen(const char *name, const char *mode);
extern "C" int fprintf(FILE *file, const char *format, ...);
extern "C" int fclose(FILE *file);

class CVoiceNameReader {
public:
    virtual ~CVoiceNameReader();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int next();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual int number(int column);
    virtual void vf11();
    virtual void vf12();
    virtual CHBString text(int column);
};

class CVoiceNameWriter {
public:
    int write(CVoiceNameReader &names) __asm__("FUN_085cbd70");

private:
    void buildLine(const CHBString &first, const CHBString &last, const CHBString &firstReading,
                   const CHBString &lastReading, CHBString &line) __asm__("FUN_085cbd04");
};

void escapeVoiceName(CHBString &name) __asm__("FUN_085cbafc");

extern const CHBTraceInfo tiWriteVoiceNames __asm__("d_09ce1708");
void traceInfo(CHBTrace *trace, const char *format, ...) __asm__("FUN_08079ddc");
typedef void (*InfoFunction)(CHBTrace *, const char *, ...);
extern const int nameOrder __asm__("d_09ce16bc");
extern const char *voiceNameFile __asm__("d_09a37c74");
extern const char writeMode[] __asm__("s_0958ad3c");
extern const char couldNotOpen[] __asm__("s_0958ad40");
extern const char startWriting[] __asm__("s_0958ad54");
extern const char versionLine[] __asm__("s_0958ad6c");
extern const char idColumn[] __asm__("s_0958ad84");
extern const char addressbookColumn[] __asm__("s_0958ad94");
extern const char voiceTagColumn[] __asm__("s_0958ada8");
extern const char nameColumn[] __asm__("s_0958adc0");
extern const char readingColumn[] __asm__("s_0958add4");
extern const char entryLine[] __asm__("s_0958adec");
extern const char couldNotClose[] __asm__("s_0958adfc");
extern const char writingFinished[] __asm__("s_0958ae14");
extern const char writingFailed[] __asm__("s_0958ae44");

int CVoiceNameWriter::write(CVoiceNameReader &names)
{
    CHBTrace trace(&tiWriteVoiceNames);
    int written = 0;
    int id = 0;
    int entry;
    bool isWritten = true;
    CHBString firstReading;
    CHBString lastReading;
    CHBString first;
    CHBString last;
    CHBString line;
    CHBString *firstText = &firstReading;
    CHBString *lastText = &lastReading;
    CHBString *firstOther = &first;
    CHBString *lastOther = &last;
    if (nameOrder == 3) {
        firstText = &first;
        lastText = &last;
        firstOther = &firstReading;
        lastOther = &lastReading;
    }
    FILE *file = fopen(voiceNameFile, writeMode);
    if (!file) {
        trace.error(couldNotOpen);
        isWritten = false;
    } else {
        trace.info(startWriting, voiceNameFile);
        isWritten = isWritten && fprintf(file, versionLine) >= 0;
        isWritten = isWritten && fprintf(file, idColumn) >= 0;
        isWritten = isWritten && fprintf(file, addressbookColumn) >= 0;
        isWritten = isWritten && fprintf(file, voiceTagColumn) >= 0;
        isWritten = isWritten && fprintf(file, nameColumn) >= 0;
        isWritten = isWritten && fprintf(file, readingColumn) >= 0;
        while (names.next()) {
            entry = names.number(0);
            first = names.text(1);
            last = names.text(2);
            firstReading = names.text(3);
            lastReading = names.text(4);
            const int voiceTag = names.number(5);
            escapeVoiceName(first);
            escapeVoiceName(last);
            escapeVoiceName(firstReading);
            escapeVoiceName(lastReading);
            {
                register CHBString *text __asm__("r2") = lastText;
                __asm__("" : "+r"(text));
                buildLine(*firstOther, *firstText, *lastOther, *text, line);
            }
            isWritten = isWritten && fprintf(file, entryLine, id, entry, voiceTag, line.c_str()) >= 0;
            id++;
            if ((lastOther->length() && lastText->length()) || (firstOther->length() && firstText->length())) {
                buildLine(*firstText, *firstOther, *lastText, *lastOther, line);
                isWritten = isWritten && fprintf(file, entryLine, id, entry, voiceTag, line.c_str()) >= 0;
                id++;
            }
            written++;
        }
        if (file && fclose(file)) {
            trace.error(couldNotClose);
            isWritten = false;
        }
    }
    if (isWritten) {
        register InfoFunction info __asm__("r2") = traceInfo;
        register const char **name __asm__("r1") = &voiceNameFile;
        info(&trace, writingFinished, *name, written);
    } else {
        trace.error(writingFailed, voiceNameFile);
    }
    int result = written;
    if (!isWritten)
        result = -1;
    return result;
}
