/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc _ZN14SotLogTelegramC1EPKc=0x08e94d20 _ZN14SotLogTelegramD1Ev=0x08e94d88 */
#include "SotTrace.h"
#include "CCISSotGpsMost.h"

class SotLogTelegram {
public:
    explicit SotLogTelegram(const char *format);
    ~SotLogTelegram();
    void add(int value) __asm__("FUN_08f428a4");

private:
    int m_0[42];
};

class SotLogListener {
public:
    int send(const SotLogTelegram *telegram) __asm__("FUN_08f339e8");
};

SotLogListener *logListener(SotNavigation *navigation) __asm__("FUN_08f42890");

struct SPositionAttributes {
    int m_roadKind;
    int m_access;
    int m_lanes;
    int m_surface;
    int m_tunnel;
    int m_matching;
    int m_velocityCount;
    int m_hasVelocity;
    int m_velocity;
    int m_36[12];
};

struct SAttributesMessage {
    int m_type;
    int m_id;
    int m_size;
    SPositionAttributes m_attributes;
};

enum { TUNNEL_FLAG = 0x8000000 };

struct SSegmentLink {
    int m_id;
    int m_4[4];
    int m_flags;
  int m_24[8];
};

struct SSegmentInfo {
    int m_id;
    int m_4[3];
    unsigned int m_access : 3;
    unsigned int m_3 : 2;
    unsigned int m_lanes : 3;
    unsigned int m_surface : 2;
    unsigned int m_form : 3;
    unsigned int m_13 : 19;
    unsigned int m_20 : 12;
    unsigned int m_isPaved : 1;
    unsigned int m_33 : 19;
    int m_24[8];
};

struct SSegmentLinks {
    int m_0[3];
    SSegmentInfo m_info;
    short m_count;
    SSegmentLink m_links[12];
};

struct SSegmentRecord {
    SSegmentRecord() { clear(); }
    void clear() __asm__("FUN_08edb8fc");

    int m_id;
    int m_4[60];
};

extern const char s_attributesQueueFull[] __asm__("s_0992864c");
extern const char s_attributes[] __asm__("s_09928608");
extern const char s_velocityQueueFull[] __asm__("s_09928684");
extern const char s_velocity[] __asm__("s_099286b8");

int isMostMessageEnabled(int message) __asm__("FUN_08f42864");
int readSegmentLinks(int segment, char isReverse, SSegmentLinks *links) __asm__("FUN_082700f0");
int readSegmentRecord(int segment, SSegmentRecord *record, int flags) __asm__("FUN_08edce28");
unsigned int roadFlags(int segment) __asm__("FUN_08edb928");

void CCISSotGpsMost::sendRealVelocity()
{
    if (!isMostMessageEnabled(8))
        return;
    CGpsRingQueue *queue = CGpsRingQueue::instance();
    if (!queue || queue->readerCount() <= 0)
        return;
    SAttributesMessage message;
    memset(&message, 0, sizeof message);
    message.m_type = 0;
    message.m_id = SGpsMessage::Attributes;
    message.m_size = 0;
    message.m_attributes.m_hasVelocity = 1;
    message.m_attributes.m_velocity = m_velocity;
    message.m_attributes.m_velocityCount = 1;
    if (queue->put((SGpsMessage *)&message, sizeof message, 0))
        sotTrace(&sotWarning, s_velocityQueueFull);
    if (m_isLogging) {
        SotLogTelegram telegram(s_velocity);
        telegram.add(m_velocity);
        logListener(navigation())->send(&telegram);
    }
}

static inline int isTunnel(const SSegmentLink *link)
{
    return link->m_flags & TUNNEL_FLAG;
}

void CCISSotGpsMost::sendAttributes(const SNavPosition *position)
{
    SAttributesMessage message;
    SPositionAttributes *attributes = &message.m_attributes;
    CGpsRingQueue *queue = CGpsRingQueue::instance();
    if (!queue || queue->readerCount() <= 0)
        return;
    memset(&message, 0, sizeof message);
    message.m_type = 0;
    message.m_id = SGpsMessage::Attributes;
    message.m_size = 0;
    attributes->m_roadKind = 255;
    attributes->m_access = 255;
    attributes->m_lanes = 255;
    attributes->m_surface = 255;
    attributes->m_tunnel = 255;
    attributes->m_matching = 255;
    attributes->m_velocityCount = 0;
    SSegmentLinks links;
    if (position->m_segment && !readSegmentLinks(position->m_segment, position->m_isReverse, &links)) {
        const SSegmentInfo *info = 0;
        info = &links.m_info;
        m_speedCategory = 6;
        SSegmentRecord record;
        if (readSegmentRecord(info->m_id, &record, 0) >= 0) {
            unsigned int flags = roadFlags(record.m_id);
            if (flags & 0x119) {
                attributes->m_roadKind = 1;
                m_speedCategory = 3;
            } else if (flags >> 11 & 1) {
                attributes->m_roadKind = 3;
                m_speedCategory = 4;
            } else if (flags & 0x6e4) {
                attributes->m_roadKind = 2;
                m_speedCategory = 4;
            } else {
                attributes->m_roadKind = 5;
                m_speedCategory = 6;
            }
        }
        switch (info->m_access) {
        case 6:
            attributes->m_access = 1;
            break;
        case 7:
            attributes->m_access = 0;
            break;
        default:
            attributes->m_access = 2;
            break;
        }
        if ((unsigned short)m_speedCategory > info->m_lanes)
            attributes->m_lanes = 2;
        else
            attributes->m_lanes = 1;
        if (info->m_form == 5)
            attributes->m_surface = 4;
        else if (info->m_surface)
            attributes->m_surface = 2;
        else if (info->m_isPaved)
            attributes->m_surface = 3;
        else
            attributes->m_surface = 1;
        attributes->m_tunnel = 1;
        for (int i = 0; i < links.m_count; i++) {
            if (isTunnel(&links.m_links[i])) {
                if (links.m_links[i].m_id == links.m_info.m_id)
                    attributes->m_tunnel = 3;
                else if (attributes->m_tunnel != 3)
                    attributes->m_tunnel = 2;
            }
        }
    }
    if (((unsigned char)position->m_flags >> 3 & 1))
        attributes->m_matching = 3;
    else if (((unsigned char)position->m_flags >> 1 & 1))
        attributes->m_matching = 1;
    else
        attributes->m_matching = 2;
    if (isMostMessageEnabled(8)) {
        attributes->m_hasVelocity = 1;
        attributes->m_velocity = m_velocity;
        attributes->m_velocityCount++;
    }
    if (m_isLogging) {
        SotLogTelegram telegram(s_attributes);
        telegram.add(attributes->m_roadKind);
        telegram.add(attributes->m_access);
        telegram.add(attributes->m_lanes);
        telegram.add(attributes->m_surface);
        telegram.add(attributes->m_tunnel);
        telegram.add(attributes->m_matching);
        logListener(navigation())->send(&telegram);
    }
    __asm__("" : : "r"(position));
    if (queue->put((SGpsMessage *)&message, sizeof message, 0))
        sotTrace(&sotWarning, s_attributesQueueFull);
}
