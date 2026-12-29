/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct BlockClass;

struct Message {
    char m_pad0[4];
    char m_tags[4];
};

struct Reply {
    char m_pad0[4];
    unsigned short m_function;
    char m_pad6[6];
    char m_tags[4];
    char m_pad10[36];
    char m_order[4];
    char m_pad38[76];
    char m_flags[4];
};

struct ShortReply {
    char m_pad0[4];
    char m_tags[4];
    char m_pad8[36];
    char m_order[4];
    char m_pad30[76];
    char m_flags[4];
};

struct BlockClass {
    char m_pad0[76];
    void (*m_forget)();
};

struct Block {
    struct BlockClass *m_class;
};

extern char tagRange[] __asm__("d_09a6b9f8");

void addTag(void *tags, void *tag) __asm__("FUN_0809e178");
void constructTag(void *tag, int id, const char *range) __asm__("FUN_0809cc98");
void resetFlags(char *flags, int size, int value) __asm__("FUN_0809b69c");
void *allocate(int size) __asm__("FUN_0807e738");
void *tagAt(void *tags, int index) __asm__("FUN_0809e138");
int clearTag(void *tag) __asm__("FUN_0809e5c4");

void prepareNavigationReply(void *unused, struct Reply *reply) __asm__("FUN_08c59c14");
void clearNavigationReply(struct Block *block, struct Reply *reply) __asm__("FUN_08c59c8c");
void prepareLogReply(void *unused, struct Reply *reply) __asm__("FUN_08c81260");
void clearLogReply(struct Block *block, struct Reply *reply) __asm__("FUN_08c812d8");
void clearPositionTags(void *unused, struct Message *message) __asm__("FUN_08dfc9f0");
void clearRouteTags(void *unused, struct Message *message) __asm__("FUN_08dfcea0");
void clearGuidanceTags(void *unused, struct Message *message) __asm__("FUN_08dfd81c");
void clearAddressTags(void *unused, struct Message *message) __asm__("FUN_08dfdecc");
void clearDestinationTags(void *unused, struct Message *message) __asm__("FUN_08dfe6f4");
void clearVolumeTags(void *unused, struct Message *message) __asm__("FUN_08dfedc4");
void clearStatusTags(void *unused, struct Message *message) __asm__("FUN_08dffa68");
void clearAnnouncementTags(void *unused, struct Message *message) __asm__("FUN_08e082e4");
void clearStationTags(void *unused, struct Message *message) __asm__("FUN_0923b0ec");
void clearPlaybackTags(void *unused, struct Message *message) __asm__("FUN_0923f548");
void clearSourceTags(void *unused, struct Message *message) __asm__("FUN_09240924");
void clearTunerTags(void *unused, struct Message *message) __asm__("FUN_09241064");
void prepareTunerReply(void *unused, struct ShortReply *reply) __asm__("FUN_0924183c");
void clearMediumTags(void *unused, struct Message *message) __asm__("FUN_09241ea8");

void prepareNavigationReply(void *unused, struct Reply *reply)
{
    if (reply) {
        void *tag = allocate(24);
        if (tag)
            constructTag(tag, 0, tagRange);
        addTag(reply->m_tags, tag);
        addTag(reply->m_order, tag);
        resetFlags(reply->m_flags, 1, 0);
    }
}

void clearNavigationReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void prepareLogReply(void *unused, struct Reply *reply)
{
    if (reply) {
        void *tag = allocate(24);
        if (tag)
            constructTag(tag, 0, tagRange);
        addTag(reply->m_tags, tag);
        addTag(reply->m_order, tag);
        resetFlags(reply->m_flags, 1, 0);
    }
}

void clearLogReply(struct Block *block, struct Reply *reply)
{
    if (reply) {
        block->m_class->m_forget(block, reply->m_function);
        clearTag(tagAt(reply->m_tags, 0));
    }
}

void clearPositionTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
    }
}

void clearRouteTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
    }
}

void clearGuidanceTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
    }
}

void clearAddressTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
        clearTag(tagAt(message->m_tags, 3));
    }
}

void clearDestinationTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
        clearTag(tagAt(message->m_tags, 3));
    }
}

void clearVolumeTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
    }
}

void clearStatusTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
    }
}

void clearAnnouncementTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
    }
}

void clearStationTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
    }
}

void clearPlaybackTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
        clearTag(tagAt(message->m_tags, 3));
    }
}

void clearSourceTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
        clearTag(tagAt(message->m_tags, 3));
    }
}

void clearTunerTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
    }
}

void prepareTunerReply(void *unused, struct ShortReply *reply)
{
    if (reply) {
        void *tag = allocate(24);
        if (tag)
            constructTag(tag, 0, tagRange);
        addTag(reply->m_tags, tag);
        addTag(reply->m_order, tag);
        resetFlags(reply->m_flags, 1, 0);
    }
}

void clearMediumTags(void *unused, struct Message *message)
{
    if (message) {
        clearTag(tagAt(message->m_tags, 0));
        clearTag(tagAt(message->m_tags, 1));
        clearTag(tagAt(message->m_tags, 2));
        clearTag(tagAt(message->m_tags, 3));
    }
}
