/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN7CHBListI13SGElementTextE6resizeEiRKS0_=0x08c9e6ac _ZN7CHBListI13SGElementTextE6insertEiiPKS0_=0x08c9e75c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN12CISLitParserC1EP21CISLitDirectoryReader=0x08ccea40 _ZN12CISLitParserD1Ev=0x0822c41c _ZN15SGLitElementKeyC1Eit=0x08c9e3b0 _ZN16CISLitNameReaderC1EPKciP21CISLitDirectoryReader=0x08cce034 _ZN7CHBListItEixEi=0x0806b67c sprintf=0x0804bf58 strcpy=0x08048cd0 strlen=0x0804cc08 _ZN9CHBString7releaseEv=0x0807770c _ZN9CHBString4growEij=0x08077a18 */
#define CHBLIST_CTOR_OUT_OF_LINE
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGLitTasks.h"

extern "C" int sprintf(char *buffer, const char *format, ...);
extern "C" char *strcpy(char *to, const char *from);
extern "C" size_t strlen(const char *text);

extern const CGnTraceContext traceExecute __asm__("d_09812d04");
extern const char textEmpty[] __asm__("d_09812c50");
extern const char textFalse[] __asm__("s_09812c8c");
extern const char textLayerFormat[] __asm__("s_09812c94");
extern const char textContainerFormat[] __asm__("s_09812c9c");
extern const char textIndexFormat[] __asm__("d_09812cac");
extern const char textCodeFormat[] __asm__("s_09812cb0");
extern const char textUnknownType[] __asm__("s_09812cb4");

template <> unsigned short &CHBList<unsigned short>::operator[](int i);
template <> void CHBList<SGElementText>::resize(int n, const SGElementText &fill);
template <> void CHBList<SGElementText>::insert(int index, int n, const SGElementText *values);

CHBString fromLatin(const char *text, unsigned size) __asm__("FUN_08c7ac40");

static inline int isOutside(unsigned index, const SGLitContainerData *data)
{
    return index >= data->m_amount;
}

bool CGLitPoiExtendedElementInformationTask::execute()
{
    CGnTraceScope trace(&traceExecute);
    m_result = 0;
    m_texts.resize(0, SGElementText());
    if (!(m_litDirectory.isValid() && m_litTiles.isValid() && m_controller)) {
        GN_ASSERT(&traceExecute, GnError, 150, textFalse, (textEmpty));
        return true;
    }
    unsigned container = (unsigned)m_container;
    unsigned short tile = getTile(m_container);
    short element = getElement(m_container);
    CISLitParser parser(m_litDirectory.get());
    CISLitContainerReference reference = getLitContainer(m_litTiles.get(), container, parser,
                                                         m_litDirectory->getDatabase());
    unsigned short elementTile;
    if ((tile == 0) & (element <= 0)) {
        elementTile = getContainerData(reference.get())->getTile(m_elementIndex);
    } else {
        unsigned short index = tile - 1;
        while (index && (isOutside(index, getContainerData(reference.get()))
                 || getContainerData(reference.get())->getTile(index) > tile))
            index--;
        elementTile = getContainerData(reference.get())->getTile(index + m_elementIndex);
    }
    if (reference.isValid()
        && !isOutside(*(const unsigned short *)((const char *)&m_elementIndex + (((int)this & 2) >> 2)),
                      getContainerData(reference.get()))) {
        SGLitElementKey key(container, elementTile);
        if (parser.load(key, 0, 0) && parser.m_entryType == 36) {
            for (int i = 0; i < m_types.count(); i++) {
                bool isOk = true;
                SGElementText text;
                char line[256];
                text.m_type = m_types[i];
                text.m_key = 0;
                line[0] = 0;
                switch (text.m_type) {
                case 1:
                    text.m_key = m_layer;
                    sprintf(line, textLayerFormat, m_layer);
                    break;
                case 2:
                    text.m_key = m_container;
                    sprintf(line, textContainerFormat, (unsigned)m_container);
                    break;
                case 3:
                    text.m_key = m_elementIndex;
                    sprintf(line, textIndexFormat, m_elementIndex);
                    break;
                case 4: {
                    const char *name = parser.getName();
                    if (name)
                        strcpy(line, name);
                    else
                        isOk = false;
                    break;
                }
                case 5: {
                    CISLitNameReader reader(textCodeFormat, 6000, m_litDirectory.get());
                    int category = parser.m_category;
                    if (!reader.read(m_language, 2, category, sizeof(line), line))
                        isOk = false;
                    break;
                }
                case 6: {
                    CISLitNameReader reader(textCodeFormat, 6000, m_litDirectory.get());
                    if (parser.m_categoryId) {
                        int type;
                        switch (parser.m_category) {
                        case 72:
                            type = 17;
                            break;
                        case 46:
                            type = 13;
                            break;
                        case 74:
                            type = 14;
                            break;
                        default:
                            type = 3;
                            break;
                        }
                        if (!reader.read(m_language, type, parser.m_categoryId, sizeof(line), line))
                            isOk = false;
                    } else {
                        isOk = false;
                    }
                    break;
                }
                case 8:
                    if (!getDetailLine(parser, '1', line))
                        isOk = false;
                    break;
                case 9:
                    if (!getDetailLine(parser, '0', line))
                        isOk = false;
                    break;
                case 10:
                    if (!getDetailLine(parser, '2', line))
                        isOk = false;
                    break;
                case 11:
                    if (!getDetailLine(parser, '3', line))
                        isOk = false;
                    break;
                case 12:
                    if (!getDetailLine(parser, '4', line))
                        isOk = false;
                    break;
                case 13:
                    if (!getDetailLine(parser, '6', line))
                        isOk = false;
                    break;
                default:
                    GN_TRACE(&traceExecute, GnWarning, (textUnknownType, m_types[i]));
                    isOk = false;
                    break;
                }
                if (isOk) {
                    if (line[0]) {
                        if (isUtf8(m_litTiles.get()))
                            text.m_text = CHBString(line);
                        else
                            text.m_text = fromLatin(line, strlen(line));
                    }
                    m_texts.insert(m_texts.count(), 1, &text);
                    m_result = 1;
                }
            }
        }
    }
    return true;
}
