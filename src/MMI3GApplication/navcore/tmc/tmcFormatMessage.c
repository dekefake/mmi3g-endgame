/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin-strlen -fno-unit-at-a-time -Isrc/MMI3GApplication/navcore/tmc */
/* asmtree-syms: strlen=0x0804cc08 .rodata=0x09427f28 */
#include "tmcLocations.h"
#include "tmcData.h"
#include "tmcJobs.h"

enum {
    TMC_NAMES = 16,
    TMC_ROAD_BOTH_DIRECTIONS = 2298,
    TMC_ROAD_AREA = 2299,
    TMC_EVENT_OTHER = 0x801,
    TMC_REVERSED = 2,
    TMC_TIMED = 0x2000000
};

enum {
    FORMAT_FIRST,
    FORMAT_NAMED,
    FORMAT_UNNAMED,
    FORMAT_DIRECTIONS,
    FORMAT_EVENTS,
    FORMAT_AREA,
    FORMAT_AREA_DONE,
    FORMAT_END
};

int currentLanguage(void) __asm__("FUN_08e84e38");
extern struct {
    int m_data[2];
    int m_state;
} *const activeReceiver __asm__("d_09874968");
int tmcIsNamed(int flags) __asm__("FUN_0824db20");
int tmcEventText(unsigned index, char *buffer, unsigned size) __asm__("FUN_0824da68");
int tmcFormatEvent(char *text, int size, const char *separator, const TmcMessageEvent *event, int language, unsigned *pending)
    __asm__("FUN_08264928");
unsigned tmcAppendText(char *text, unsigned size, unsigned *length, const char *source) __asm__("FUN_0824f158");
int tmcAppendName(char *text, unsigned size, unsigned *length, unsigned country, unsigned table, unsigned name,
                  const char *separator) __asm__("FUN_0824f1b8");
int tmcAppendRoadNumber(int number, char *text, int size, unsigned *length, const char *separator)
    __asm__("FUN_0824f244");
int formatMessage(char *text, int size, const char *separator, const char *assignment, int unused,
                  const TmcMessage *message) __asm__("FUN_0824f2d4");

static const char s_comma[] = ",";
static const char s_semicolon[] = "; ";
static const char s_dash[] = " - ";
static const char s_list[] = ", ";
static const char s_colon[] = ": ";

static const char *const s_inner[5];
static const char *const s_outer[5];

static __inline__ int hasFlag(const TmcMessage *message, unsigned flag)
{
    return message->m_bits & flag;
}

static __inline__ int isUnset(int done, int state)
{
    return !((done >> state) & 1);
}

static __inline__ int isNeverDone(unsigned done, int state)
{
    return !((done >> state) & 1);
}

static __inline__ int hasText(const char *text)
{
    return text && *text;
}

static __inline__ int appendArea(char *text, int size, unsigned *length, const TmcMessage *message,
                                 const TmcLocationName *name, const char *separator, const char *inner)
{
    const unsigned country = name->m_country;
    const unsigned table = name->m_table;
    int result;
    int added;
    unsigned first;
    int isMissing;
    if (!inner)
        inner = s_comma;
    result = 0;
    if (name->m_roadNumber) {
        added = tmcAppendName(text, size, length, country, table, name->m_roadNumber, separator);
        if (added) {
            separator = inner;
            result = added;
        }
    }
    if (name->m_reserved20) {
        added = tmcAppendName(text, size, length, country, table, name->m_reserved20, separator);
        if (added) {
            separator = inner;
            result += added;
        }
    }
    first = name->m_name;
    if (first) {
        if (hasText(separator))
            result += tmcAppendText(text, size, length, separator);
        if (hasFlag(message, TMC_TIMED)) {
            added = tmcEventText(name->m_line, text + *length, size - *length);
            if (added > 0) {
                *length += added;
                result += added;
                result += tmcAppendText(text, size, length, " ");
            }
        }
        added = tmcAppendName(text, size, length, country, table, first, 0);
        if (added) {
            separator = inner;
            result += added;
        }
    }
    isMissing = !first;
    if ((isMissing && !result) || ((name->m_flags >> 3) & 1)) {
        first = name->m_secondName;
        if (first) {
            if (hasText(separator))
                result += tmcAppendText(text, size, length, separator);
            if (isMissing && hasFlag(message, TMC_TIMED)) {
                added = tmcEventText(name->m_line, text + *length, size - *length);
                if (added > 0) {
                    *length += added;
                    result += added;
                    result += tmcAppendText(text, size, length, " ");
                }
            }
            result += tmcAppendName(text, size, length, country, table, first, 0);
        }
    }
    return result;
}

static __inline__ int appendLine(char *text, int size, unsigned *length, const TmcMessage *message,
                                 const TmcLocationName *name, const char *separator, const char *inner)
{
    const unsigned country = name->m_country;
    const unsigned table = name->m_table;
    int result;
    int isBoth;
    int added;
    if (!inner)
        inner = s_comma;
    result = 0;
    if (name->m_roadNumber) {
        added = tmcAppendName(text, size, length, country, table, name->m_roadNumber, separator);
        if (added) {
            separator = inner;
            result = added;
        }
    }
    if (name->m_reserved20) {
        added = tmcAppendName(text, size, length, country, table, name->m_reserved20, separator);
        if (added) {
            if (!result)
                separator = inner;
            result += added;
        }
    }
    isBoth = 1;
    if (activeReceiver->m_state == 2)
        isBoth &= name->m_type != 1;
    if (hasFlag(message, TMC_REVERSED)) {
        const char *next = separator;
        if (isBoth && name->m_name) {
            added = tmcAppendName(text, size, length, country, table, name->m_name, separator);
            if (added) {
                next = "-";
                result += added;
            }
        }
        result += tmcAppendName(text, size, length, country, table, name->m_secondName, next);
    } else {
        const char *next = separator;
        if (isBoth && name->m_secondName) {
            added = tmcAppendName(text, size, length, country, table, name->m_secondName, separator);
            if (added) {
                next = "-";
                result += added;
            }
        }
        result += tmcAppendName(text, size, length, country, table, name->m_name, next);
    }
    return result;
}

static __inline__ int appendLocation(char *text, int size, unsigned *length, const TmcMessage *message,
                                     const TmcLocationName *name, const char *separator, const char *inner)
{
    int result = 0;
    switch ((short)name->m_class) {
    case 1:
        result = appendArea(text, size, length, message, name, separator, inner);
        break;
    case 2:
        result = appendLine(text, size, length, message, name, separator, inner);
        break;
    case 3:
        {
            const char *head = separator ? separator : inner;
            result = tmcAppendName(text, size, length, name->m_country, name->m_table, name->m_name, head);
        }
        break;
    }
    return result;
}

static __inline__ int appendEvent(char *text, int size, const char *separator, const TmcMessageEvent *event, int language,
                                  unsigned *pending)
{
    return tmcFormatEvent(text, size, separator, event, language, pending);
}

int formatMessage(char *text, int size, const char *unusedSeparator, const char *assignment, int unused,
                  const TmcMessage *message)
{
    TmcLocationName names[TMC_NAMES];
    TmcMessageEvent event;
    unsigned length;
    int error = 0;
    unsigned pending = 0;
    int state;
    int index;
    int isLine;
    signed char done;
    const char *separator;
    const char *const *outerTexts = s_outer;
    const char *const *innerTexts = s_inner;
    const char *inner;
    int language;
    int result;
    if (!text || !size || !message)
        error = -1;
    if (error < 0)
        return error;
    result = tmcLocationNames(message, names, TMC_NAMES);
    if (result <= 0) {
        error = -2;
        return error;
    }
    language = currentLanguage();
    state = FORMAT_FIRST;
    separator = 0;
    index = result - 1;
    done = 0;
    length = 0;
    isLine = 1;
    do {
        switch (state) {
        case FORMAT_FIRST:
            if (!names[index].m_reserved40)
                break;
            if (names[index].m_reserved40 == -1) {
                state = FORMAT_AREA;
                break;
            }
            if (names[index].m_reserved40 == -2) {
                state = FORMAT_AREA_DONE;
                break;
            }
            if (!(names[index].m_flags & 3))
                break;
            state = FORMAT_NAMED;
        case FORMAT_NAMED:
            if (names[index].m_reserved40 && !tmcIsNamed(names[index].m_flags))
                state = FORMAT_UNNAMED;
            break;
        }
        switch (state) {
        case FORMAT_FIRST:
        case FORMAT_NAMED:
        case FORMAT_UNNAMED: {
            const TmcLocationName *name = &names[index];
            if (name->m_reserved40) {
                inner = innerTexts[state];
                result = appendLocation(text, size, &length, message, name, separator, inner);
                if (result > 0) {
                    done |= 1 << state;
                    separator = outerTexts[state];
                } else {
                    tmcTrace(&tmcTraceInfo, "cannot get location text. Err: %d", result);
                }
                if (names[index].m_class != 3)
                    isLine = 0;
            }
            if (--index < 0) {
                state = FORMAT_DIRECTIONS;
                index = 0;
            }
            break;
        }
        case FORMAT_DIRECTIONS:
            if (message->m_urgent && !isLine) {
                result = tmcAppendRoadNumber(TMC_ROAD_BOTH_DIRECTIONS, text, size, &length, separator);
                if (result < 0)
                    tmcTrace(&tmcTraceInfo, "cannot get bi_dir text. Err: %d", result);
            }
            separator = outerTexts[state];
            state = FORMAT_EVENTS;
            break;
        case FORMAT_AREA:
            if (tmcAppendRoadNumber(TMC_ROAD_AREA, text, size, &length, separator) >= 0) {
                separator = ";";
                if (outerTexts[3] && strlen(outerTexts[3]))
                    separator = outerTexts[3];
                else if (outerTexts[2] && strlen(outerTexts[2]))
                    separator = outerTexts[2];
                else if (outerTexts[0] && strlen(outerTexts[0]))
                    separator = outerTexts[0];
            }
        case FORMAT_AREA_DONE:
            done |= 1 << state;
            state = FORMAT_EVENTS;
            break;
        case FORMAT_EVENTS:
            if (index <= (int)message->m_lastEvent) {
                if (isUnset(done, state))
                    inner = separator;
                else
                    inner = innerTexts[state];
                if (!pending) {
                    result = appendEvent(text + length, size - length, inner, &message->m_events[index], language,
                                         &pending);
                    if (result >= 0) {
                        done |= 1 << state;
                        length += result;
                        if (pending)
                            break;
                    } else {
                        tmcTrace(&tmcTraceInfo, "cannot get event text. Err: %d", result);
                    }
                }
                if (pending & 1) {
                    event.m_length = 0;
                    event.m_quantifier = message->m_events[index].m_quantifier;
                    event.m_code = TMC_EVENT_OTHER;
                    result = tmcFormatEvent(text + length, size - length, inner, &event, language, 0);
                    if (result >= 0)
                        length += result;
                    pending &= ~1;
                    if (pending)
                        break;
                }
                index++;
                pending = 0;
            } else {
                state = FORMAT_END;
            }
            break;
        }
    } while (state < FORMAT_END);
    if (!(done & 0x67))
        error = -3;
    else if (isNeverDone(done, FORMAT_EVENTS))
        error = -4;
    else
        error = 1;
    return error;
}

static const char *const s_inner[5] = {s_comma, s_comma, 0, s_comma, s_comma};
static const char *const s_outer[5] = {s_semicolon, s_dash, s_list, s_colon, 0};
