/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct SSpeechText;
struct SSpeechParameters;

struct SSpeechRoad {
    int m_class;
};

const SSpeechRoad *roadOf(const SSpeechParameters *parameters) __asm__("FUN_082ac480");
const char *roadPrefixOf(const SSpeechRoad *road) __asm__("FUN_082abf08");
int isReadable(int roadClass) __asm__("FUN_08edb8b8");
int appendSeparator(SSpeechText *text, const char *separator) __asm__("FUN_082ac340");
int spellText(SSpeechText *text, const char *spelling) __asm__("FUN_082ac4a8");
int appendRoadPrefix(SSpeechText *text, const SSpeechParameters *parameters, const char *separator)
    __asm__("FUN_082ac504");

int appendRoadPrefix(SSpeechText *text, const SSpeechParameters *parameters, const char *separator)
{
    const SSpeechRoad *road = roadOf(parameters);
    const char *prefix = roadPrefixOf(road);
    if (!prefix)
        return 0;
    if (!isReadable(road->m_class))
        return 0;
    if (separator)
        appendSeparator(text, separator);
    return spellText(text, prefix);
}
