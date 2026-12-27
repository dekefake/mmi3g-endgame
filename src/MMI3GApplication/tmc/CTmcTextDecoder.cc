/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin-memset */
/* asmtree-syms: memset=0x0804b7cc strlen=0x0804cc08 strncpy=0x0804b1ac strcpy=0x08048cd0 __udivsi3_i4=0x0804a33c memmove=0x0804929c */
#pragma interface
#include "CTmcTextOutput.h"
#include "tmcLogic.h"
#include "tmcStoredMessage.h"
#include "tmcTrace.h"

class CTmcTextDecoder {
public:
    int extentLength(const STmcMessageData *message) __asm__("FUN_08268160");
    unsigned length(const STmcMessageData *message, unsigned event) __asm__("FUN_08268208");
    unsigned speed(const STmcMessageData *message, unsigned char *event) __asm__("FUN_08268270");
    unsigned delay(const STmcMessageData *message) __asm__("FUN_08268310");
    void readMetric(int *metric) __asm__("FUN_0826849c");
    const char *metricName(int metric) __asm__("FUN_08268470");
    void initLanguage() __asm__("FUN_082684d0");
    void send(int isMetric) __asm__("FUN_08268584");
    int updateMetric() __asm__("FUN_082685f4");
    int updateLanguage() __asm__("FUN_0826866c");
    int writeLocation(STmcTextOutput *output, int country, int table, STmcTextRequest *request, int *remaining, int location, int kind,
                      int number) __asm__("FUN_08268764");
    int writeText(STmcTextOutput *output, STmcTextRequest *request, int *remaining, unsigned short id, int kind) __asm__("FUN_082688ac");
    int writeString(STmcTextOutput *output, STmcTextRequest *request, int *remaining, const char *string, int kind) __asm__("FUN_08268948");
    int writeLocationType(STmcTextOutput *output, STmcTextRequest *request, int *remaining, char type, unsigned code, int kind)
        __asm__("FUN_08268a04");
    unsigned distanceTo(int location) __asm__("FUN_082689c8");
    int writeMessage(const STmcMessageData *const message, STmcTextOutput *output, int remaining) __asm__("FUN_08268a6c");

    char *languageText() { return m_language; }

    int m_channel;
    char m_language[4];
    int m_metric;
};

struct STmcCommand {
    int m_0;
    int m_id;
    int m_action;
    int m_12[68];
};

struct STmcLocation {
    int m_0;
    short m_4;
    unsigned short m_negative;
    unsigned short m_positive;
    short m_10;
    int m_12[5];
    int m_positiveLength;
    int m_negativeLength;
};

extern const char textNoLanguage[] __asm__("s_0943007c");
extern const char textInitLanguage[] __asm__("s_0943009c");
extern const char textSendFailed[] __asm__("s_094300e0");
extern const char textMetric[] __asm__("s_09430104");
extern const char textLanguage[] __asm__("s_0943012c");
extern const char textUpdate[] __asm__("s_09430204");
extern const char textNew[] __asm__("s_09430208");
extern const char textDelete[] __asm__("s_0943020c");
extern const char textNoAction[] __asm__("d_09430210");
extern const char textLocationType[] __asm__("s_09430220");

int tmcCopyText(int id, char *text, int size, int language) __asm__("FUN_082640e8");
int tmcFindLocation(int country, int table, unsigned short location, STmcLocation *result) __asm__("FUN_08277910");
extern "C" void *memset(void *destination, int value, unsigned size);
extern "C" unsigned strlen(const char *text);
extern "C" char *strcpy(char *destination, const char *source);
extern "C" char *strncpy(char *destination, const char *source, unsigned size);
int navPrint(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");
int navMetricSystem() __asm__("FUN_08e84e38");
int tmcLanguage(char *language, int size) __asm__("FUN_08264134");
int equalsLanguage(const char *first, const char *second) __asm__("FUN_08e859ca");
unsigned tmcKindSpeed(int kind) __asm__("FUN_0824b5e4");
int tmcSendCommand(int channel, STmcCommand *command, int size, int priority) __asm__("FUN_0825f024");
const char *tmcActionName(int action) __asm__("FUN_08268724");

int tmcNumberText(unsigned number, char *text, int size) __asm__("FUN_0824da68");
int tmcLocationName(int country, int table, int location, char *name, int size) __asm__("FUN_08277504");
extern "C" void *memmove(void *destination, const void *source, unsigned size);

static inline unsigned travelTime(unsigned length, unsigned speed)
{
    return length * 36 / (speed * 10);
}

unsigned CTmcTextDecoder::length(const STmcMessageData *message, unsigned event)
{
    unsigned length = 0;
    if (message->m_events[event].m_length) {
        length = message->m_events[event].m_length;
    } else {
        for (unsigned char i = 0; i < message->m_lastEvent; i++) {
            if (message->m_events[event].m_length > length)
                length = message->m_events[event].m_length;
        }
    }
    if (!length)
        length = extentLength(message);
    return length;
}

unsigned CTmcTextDecoder::speed(const STmcMessageData *message, unsigned char *event)
{
    unsigned speed = 0;
    int isFound = 0;
    unsigned char i = 0;
    do {
        if (message->m_events[i].m_quantifier) {
            *event = i;
            isFound = 1;
            speed = message->m_events[i].m_quantifier;
        } else {
            int kind = tmcEventInfo(message->m_events[i].m_code)->m_kind;
            if (kind == 5) {
                *event = i;
                speed = 0;
                isFound = 1;
            } else {
                unsigned kindSpeed = tmcKindSpeed(kind);
                if (isBoth(kindSpeed != 0, kindSpeed > speed))
                    speed = kindSpeed;
            }
        }
        i++;
    } while (!isFound && i <= message->m_lastEvent);
    return speed;
}

unsigned CTmcTextDecoder::delay(const STmcMessageData *message)
{
    unsigned delay = 0;
    unsigned char event = 0;
    unsigned speedLimit = speed(message, &event);
    if (speedLimit > 0 && speedLimit < 100) {
        unsigned distance = length(message, event);
        unsigned free = travelTime(distance, 100);
        delay = travelTime(distance, speedLimit) - free;
    }
    return delay;
}

void CTmcTextDecoder::readMetric(int *metric)
{
    switch (navMetricSystem()) {
    case 1:
        *metric = 1;
        break;
    case 2:
    case 3:
        *metric = 2;
        break;
    }
}

void CTmcTextDecoder::initLanguage()
{
    if (tmcLanguage(m_language, sizeof(m_language))) {
        memset(m_language, 0, sizeof(m_language));
        navTrace(&tmcInfo, textNoLanguage);
    } else {
        navTrace(&tmcInfo, textInitLanguage, m_language);
    }
}

void CTmcTextDecoder::send(int isMetric)
{
    STmcCommand command;
    memset(&command, 0, sizeof(command));
    command.m_0 = 0;
    command.m_id = 5253;
    command.m_action = isMetric ? 8 : 4;
    if (tmcSendCommand(m_channel, &command, 4, 1))
        navTrace(&tmcProblem, textSendFailed, command.m_action);
}

int CTmcTextDecoder::updateMetric()
{
    int isChanged = 0;
    int current;
    readMetric(&current);
    int metric = current;
    if (metric != m_metric) {
        navTrace(&tmcInfo, textMetric, metricName(m_metric), metricName(metric));
        m_metric = current;
        isChanged = 1;
        send(1);
    }
    return isChanged;
}

int CTmcTextDecoder::updateLanguage()
{
    int isChanged = 0;
    char language[4];
    if (tmcLanguage(language, sizeof(language)) == 0 && !equalsLanguage(languageText(), language)) {
        navTrace(&tmcInfo, textLanguage, languageText(), language);
        strcpy(languageText(), language);
        send(0);
        isChanged = 1;
    }
    return isChanged;
}

const char *tmcActionName(int action)
{
    switch (action) {
    case 1:
        return textNew;
    case 2:
        return textUpdate;
    case 4:
        return textDelete;
    default:
        return textNoAction;
    }
}

int CTmcTextDecoder::writeString(STmcTextOutput *output, STmcTextRequest *request, int *remaining, const char *string, int kind)
{
    char text[256];
    if (!output->m_sink)
        return -1;
    text[0] = 0;
    unsigned size = strlen(string) + 1;
    if (size > sizeof(text) - 1)
        size = sizeof(text) - 1;
    strncpy(text, string, size);
    return output->m_sink->write(request, remaining, output->m_size, text, kind);
}

int CTmcTextDecoder::writeLocationType(STmcTextOutput *output, STmcTextRequest *request, int *remaining, char type, unsigned code, int kind)
{
    char text[20];
    navPrint(text, sizeof(text), textLocationType, type, code >> 7, code & 127);
    return writeString(output, request, remaining, text, kind);
}

static inline unsigned short nextLocation(const STmcMessageData *message, const STmcLocation &location)
{
    if (!message->m_negative)
        return location.m_positive;
    return location.m_negative;
}

int CTmcTextDecoder::extentLength(const STmcMessageData *message)
{
    int length = 0;
    int result;
    signed char step;
    STmcLocation location;
    location.m_positive = location.m_negative = message->m_location;
    result = 0;
    for (step = -1; (step < (int)message->m_extent) & !result; step++) {
        result = tmcFindLocation(message->m_country, message->m_table, nextLocation(message, location), &location);
        if (!result) {
            if (!message->m_negative)
                length += location.m_positiveLength;
            else
                length += location.m_negativeLength;
        }
    }
    return length;
}

static inline int isMark(char value)
{
    if (value == 1)
        return 1;
    if (value == 2)
        return 1;
    return 0;
}

int CTmcTextDecoder::writeLocation(STmcTextOutput *output, int country, int table, STmcTextRequest *const request, int *remaining,
                                   int location, int kind, int number)
{
    STmcTextRequest *target = request;
    int status = 0;
    char text[256];
    if (!output->m_sink) {
        status = -8;
    } else {
        status = 0;
        if (location) {
            char *result = 0;
            char *prefix = 0;
            char *position = text;
            unsigned left = sizeof(text);
            text[0] = 0;
            if (number >= 0) {
                int length = tmcNumberText(number, text + 1, sizeof(text) - 1);
                if (length > 0) {
                    if (isMark(position[1])) {
                        prefix = position + 1;
                    } else {
                        *position = 1;
                        prefix = position;
                    }
                    left -= length;
                    left--;
                    position += length;
                    position++;
                    if (left > 1) {
                        *position++ = ' ';
                        *position = 0;
                        left--;
                    }
                }
            }
            if (left <= 1 || tmcLocationName(country, table, location, position + 1, left - 1)) {
                target->m_status = -1;
            } else {
                char *name;
                if (isMark(position[1])) {
                    name = position + 1;
                } else {
                    *position = 1;
                    name = position;
                }
                result = name;
                if (prefix && *prefix == *name) {
                    memmove(prefix + 1, prefix, name - prefix);
                    result = prefix + 1;
                }
            }
            if (!result) {
                text[0] = 0;
                result = text;
            }
            status = output->m_sink->write(target, remaining, output->m_size, result, kind);
        }
    }
    return status;
}

int CTmcTextDecoder::writeText(STmcTextOutput *output, STmcTextRequest *request, int *remaining, unsigned short id, int kind)
{
    char text[256];
    if (!output->m_sink)
        return -1;
    char *result;
    int length = tmcCopyText(id, text + 1, sizeof(text) - 1, 0);
    if (length < 0) {
        request->m_status = -1;
        result = text;
        text[0] = 0;
    } else if (length == 0) {
        result = text;
        text[0] = 0;
    } else {
        if (isMark(text[1])) {
            result = text + 1;
        } else {
            text[0] = 1;
            result = text;
        }
    }
    return output->m_sink->write(request, remaining, output->m_size, result, kind);
}

struct STmcTextEntry {
    int m_0;
    unsigned short m_code;
    int m_8[2];
    int m_locations[4];
    int m_32[2];
    signed char m_state;
    signed char m_flags;
    short m_type;
    short m_count;
};

struct STmcTextSettings {
    int m_0[2];
    int m_mode;
};

extern const STmcTextSettings *const tmcTextSettings __asm__("d_09874968");
extern CTmcTraceLevel tmcLocationProblem __asm__("d_09c90960");
extern const char textEmpty[] __asm__("d_09430234");
extern const char textArraySize[] __asm__("s_09430238");

int tmcReadEntries(const STmcMessageData *message, STmcTextEntry *entries, int count) __asm__("FUN_0824e504");
int tmcTextSize(int id) __asm__("FUN_08264030");

static inline int locationKind(const STmcTextEntry *entry)
{
    int kind = 0;
    switch (entry->m_flags & 3) {
    case 0:
        kind = 0;
        break;
    case 2:
        kind = 1;
        break;
    case 1:
    case 3:
        kind = 2;
        break;
    }
    return kind;
}

static inline int isRegular(int location)
{
    return location != 0xfffd && location != 0xfffe;
}

#define TMC_WRITE(call) \
    do { \
        result = call; \
        if (result < 0) \
            return result; \
    } while (0)

int CTmcTextDecoder::writeMessage(const STmcMessageData *const message, STmcTextOutput *output, int remaining)
{
    STmcTextRequest request;
    STmcTextEntry entries[16];
    int isUnlimited = remaining < 0;
    int isPlain;
    unsigned code;
    unsigned nearest;
    int i;
    int number;
    int result;
    int count = 0;
    if (isRegular(message->m_location)) {
        result = tmcReadEntries(message, entries, 16);
        if (result <= 0)
            return result - 100;
        count = result;
    }
    code = 0;
    isPlain = 1;
    i = count - 1;
    nearest = 0xffffffff;
    for (; isBoth(isPlain, i >= 0); i--) {
        STmcTextEntry *entry = &entries[i];
        if (entry->m_state) {
            if (entry->m_state == -1 || entry->m_state == -2)
                return -3;
            switch (entry->m_type) {
            case 1:
                isPlain = 0;
                break;
            case 2:
                if (!(entry->m_flags & 3)) {
                    unsigned distance = distanceTo(entry->m_code);
                    if (!code) {
                        code = entry->m_code;
                        nearest = distance;
                    } else if (distance < nearest) {
                        code = entry->m_code;
                        nearest = distance;
                    }
                }
                isPlain = 0;
                break;
            }
        }
    }
    memset(&request, 0, sizeof(request));
    request.m_0[0] = output->m_request[0];
    request.m_0[1] = output->m_request[1];
    request.m_12 = output->m_request[2];
    request.m_16 = output->m_request[3];
    switch (message->m_location) {
    case 0xfffd:
        if (tmcTextSize(2299) > 0) {
            request.m_kind = 3;
            TMC_WRITE(writeText(output, &request, &remaining, 2299, 4));
            break;
        }
    case 0xfffe:
        request.m_kind = 3;
        TMC_WRITE(output->m_sink->write(&request, &remaining, output->m_size, textEmpty, 4));
        break;
    }
    for (i = count - 1; i >= 0; i--) {
        STmcTextEntry *entry = &entries[i];
        if (entry->m_state) {
            request.m_kind = locationKind(entry);
            number = -1;
            if (message->m_isNumbered)
                number = entry->m_code;
            switch (entry->m_type) {
            case 1:
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[0], 1, -1));
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[1], 2, -1));
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[2], 3, number));
                if (entry->m_flags & 8) {
                    TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[3], 3, number));
                }
                break;
            case 2:
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[0], 1, -1));
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[1], 2, -1));
                if (message->m_negative) {
                    if (tmcTextSettings->m_mode != 2 || entry->m_count != 1) {
                        TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[2], 3, -1));
                    }
                    TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[3], 3, -1));
                } else {
                    if (tmcTextSettings->m_mode != 2 || entry->m_count != 1) {
                        TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[3], 3, -1));
                    }
                    TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[2], 3, -1));
                }
                if (code) {
                    TMC_WRITE(writeLocationType(output, &request, &remaining, 'L', nearest, 4));
                    code = 0;
                }
                break;
            case 3:
                TMC_WRITE(writeLocation(output, message->m_country, message->m_table, &request, &remaining, entry->m_locations[2], 0, -1));
                break;
            }
        }
    }
    if (!isPlain && message->m_isClosed && tmcTextSize(2298) > 0) {
        request.m_kind = 3;
        TMC_WRITE(writeText(output, &request, &remaining, 2298, 4));
    }
    if (!isUnlimited && remaining) {
        navTrace(&tmcLocationProblem, textArraySize, remaining);
        return -11;
    }
    return 0;
}
