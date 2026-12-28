/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc */
#pragma interface
#include "ISpeechOutput.h"
#include "maneuverRecord.h"
#include "rgTrace.h"
#include "segmentPosition.h"

class CSpeechJob;

struct SSpeechState {
    int m_0[15];
    int m_street;
};

struct SRecordFlags {
    unsigned int m_length : 16;
    unsigned int m_kind : 3;
};

extern SSpeechState speechState __asm__("d_09cb8d9c");
extern const char s_suppressed[] __asm__("s_09461134");

int isNamed(const CRGSegInfo *street) __asm__("FUN_082968a8");
int isNumbered(const CRGSegInfo *street) __asm__("FUN_08296720");
int isSameNumber(const CRGSegInfo *first, const CRGSegInfo *second) __asm__("FUN_082965a4");
const CTwid *segment(const CRGSegInfo *street) __asm__("FUN_0821e91c");
int isMessageNumber(short number) __asm__("FUN_082abfe4");
short reverseHeading(short heading) __asm__("FUN_08e80d5c");
int angleDifference(short first, short second) __asm__("FUN_08e80d30");
const char *spelledText(const SStreetRecord *item) __asm__("FUN_082abf08");
int streetPrefix(const SStreetRecord *item, int part) __asm__("FUN_082ac860");
int streetNumber(const SStreetRecord *item) __asm__("FUN_082abfd0");
short buildSentence(CSpeechJob *job, int part, int announcement, const SAnnouncement *data) __asm__("FUN_082a56c8");
void announceNextStreet(CSpeechJob *job, SManeuverRecord *maneuver, SManeuverRecord *other) __asm__("FUN_082a5db0");

static inline int isReversed(const SSegmentPart *part)
{
    return (((unsigned int)part->m_attributes >> 3) & 3) - part->m_direction == 1;
}

void announceNextStreet(CSpeechJob *job, SManeuverRecord *maneuver, SManeuverRecord *other)
{
    SAnnouncement data;
    SSegmentPosition first;
    SSegmentPosition second;
    CRGSegInfo *previous = &maneuver->m_previous;
    CRGSegInfo *next = other ? &other->m_next : &maneuver->m_next;
    if (!isNamed(next))
        return;
    speechState.m_street = segment(next)->m_id;
    const CTwid *(*segmentOf)(const CRGSegInfo *) = segment;
    __asm__("" : "+r"(segmentOf));
    if (!isMessageNumber(next->length()))
        return;
    int isSame = 0;
    if (isNumbered(next) && isSameNumber(previous, next))
        isSame = 1;
    if (!job)
        return;
    if (isSame) {
        SSegmentPosition *at = &first;
        __asm__("" : "+r"(at));
        readPosition(segmentOf(previous)->m_id, 0, at);
        const short *firstAt = &at->m_part.m_heading;
        int nextId = segmentOf(next)->m_id;
        SSegmentPosition *nextAt = &second;
        __asm__("" : "+r"(nextAt));
        readPosition(nextId, 0, nextAt);
        const short *secondAt = &nextAt->m_part.m_heading;
        int unused = nextId & 2;
        int partOffset = ((unused >> 2) + 82) << 2;
        short firstHeading = *firstAt;
        short secondHeading = *secondAt;
        while (0) ;
        const SSegmentPart *part = (const SSegmentPart *)((char *)&data + partOffset);
        if (isReversed(part))
            firstHeading = reverseHeading(firstHeading);
        unused = secondHeading & 2;
        partOffset = ((unused >> 2) + 3) << 2;
        part = (const SSegmentPart *)((char *)&second + partOffset);
        if (isReversed(part))
            secondHeading = reverseHeading(secondHeading);
        if (angleDifference(firstHeading, secondHeading) > 170) {
            rgTrace(&traceInfo, s_suppressed, segment(previous)->m_id, segment(next)->m_id);
            return;
        }
    }
    memset(&data, 0, sizeof(data));
    next->copyRecord((SSegmentRecord *)&data.m_record, 0);
    data.m_signpost = signpostText(maneuver, other);
    speechOutput->speakStreet(data.m_street, 0);
    speechOutput->setPhrase(data.m_distance);
    speechOutput->speakSignpost(data.m_signpost);
    speechOutput->speakRoad(data.m_road < 0 ? 0 : data.m_road, 0);
    speechOutput->speakExit(data.m_record.m_id, 0);
    speechOutput->spell(spelledText(&data.m_record));
    speechOutput->speakPrefix(streetPrefix(&data.m_record, 2));
    speechOutput->speakStreetNumber(streetNumber(&data.m_record));
    speechOutput->speakStreetKind(((const SRecordFlags *)&data.m_record.m_number)->m_kind);
    buildSentence(job, 1, isSame ? 23 : 22, &data);
}
