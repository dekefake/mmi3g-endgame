/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-omit-frame-pointer */
/* asmtree-syms: _ZN8CSecTextC1Ev=0x08e7cad4 _ZN8CSecTextC1ERKS_=0x08e7cb4c _ZN8CSecTextC1EPKc=0x08e7cbcc _ZN17CStreetNameReaderC1EiPv=0x08edcf18 */
#include "CSecDriver.h"

struct SSegmentRecord {
    int m_roadClass;
    int m_4[60];
};

class CStreetNameFlags {
public:
    void clear() __asm__("FUN_08edcecc");

private:
    int m_0[12];
};

class CStreetNameReader {
public:
    CStreetNameReader(int type, void *database);
    int read(char *name, int size, int street, const char *separator, CStreetNameFlags *flags) __asm__("FUN_08edd7e0");

private:
    int m_values[2];
};

int readSegmentRecord(int segment, SSegmentRecord *record, int flags) __asm__("FUN_08edce28");
int isMotorway(int roadClass) __asm__("FUN_08edbfe4");
int isRamp(int roadClass) __asm__("FUN_08edbf9c");
int isJunction(int roadClass) __asm__("FUN_08edbfcc");
int isFerry(int roadClass) __asm__("FUN_08edbf84");
int isPrivate(int roadClass) __asm__("FUN_08edbfb4");
void *currentNameDatabase() __asm__("FUN_08edb240");
void textToMultibyte(const char *text, CSecText &converted) __asm__("FUN_08304264");

extern const char noSegment[] __asm__("s_09485ce4");
extern const char streetText[] __asm__("s_09485d20");
extern const char languageEnd[] __asm__("s_09485d3c");
extern const char noPhonemes[] __asm__("s_09485d40");
extern const char noStreet[] __asm__("s_09485d70");

int CSecDriver::streetName(int street, CSecText &name, char *kind)
{
    CStreetNameFlags flags;
    char text[224];
    SSegmentRecord record;
    name.clear();
    int country = streetCountry(street);
    const char *language = languageName(country);
    if (readSegmentRecord(street, &record, 0) < 0) {
        secInfo.print(noSegment);
        return 0;
    }
    if (isMotorway(record.m_roadClass))
        return 0;
    if (isRamp(record.m_roadClass))
        return 0;
    if (isJunction(record.m_roadClass))
        return 0;
    if (isFerry(record.m_roadClass))
        return 0;
    if (isPrivate(record.m_roadClass))
        return 0;
    CStreetNameReader reader(2, currentNameDatabase());
    flags.clear();
    if (!reader.read(text, sizeof(text), street, 0, &flags)) {
        secInfo.print(streetText, text);
        CSecText converted;
        CSecText phoneme;
        textToMultibyte(text, converted);
        if (retrieveNamePhoneme(phoneme, secTextContent(&(m_settings.m_332 ? converted : CSecText(text))), 0,
                                country, kind)) {
            name.append(m_settings.m_phonemeStart);
            if (language) {
                name.append('(');
                name.append(language);
                name.append(languageEnd);
            }
            name.append(secTextContent(&phoneme));
            name.append(m_settings.m_phonemeMode);
            name.append(secTextContent(&converted));
            name.append(m_settings.m_phonemeEnd);
            return 1;
        }
        if (m_settings.m_option340) {
            secInfo.print(noPhonemes);
            return 0;
        }
        name.append(secTextContent(&converted));
        return 1;
    }
    secInfo.print(noStreet, street);
    return 0;
}
