/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
#include "navDatabase.h"

void initNodeList(SNodeList *list) __asm__("FUN_08ea9454");
void addNode(SNodeList *list, int node) __asm__("FUN_08ea94ec");
int isNodeListed(const SNodeList *list, int node) __asm__("FUN_08ea9584");
int getNodeCount(const SNodeList *list) __asm__("FUN_08ea95dc");
const char *getNodeListText(const SNodeList *list, char *buffer, int size) __asm__("FUN_08ea9644");

extern const char noNodeText[] __asm__("d_09884b64");
extern const char noChunkText[] __asm__("d_09884b60");

extern const char dbmNidListInitNidText[] __asm__("s_09883b4c");
extern const char dbmNidListAddNidText[] __asm__("s_09883e2c");
extern const char nidlistFullText[] __asm__("s_09883eb8");
extern const char dbmNidListContainsNidText[] __asm__("s_09883fb0");
extern const char dbmNidListNullText[] __asm__("d_0988415c");
extern const char dbmNidListBufferNullText[] __asm__("d_098841e8");
extern const char dbmNidListFormat[] __asm__("d_09884274");
extern const char dbmFeListNullText[] __asm__("d_09883aac");
extern const char dbmFeListFormat[] __asm__("d_09883b40");
extern const char dbmListCountFormat[] __asm__("d_09883b44");

int checkListBuffer(char *buffer, int size) __asm__("FUN_08ea9344");
int formatListText(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");

static inline int isNullListPtr(const void *ptr) { return ptr == 0; }

void initNodeList(SNodeList *list)
{
    if (!list) {
        navTrace(xacTraceChannel, dbmNidListInitNidText, -1, 446);
        return;
    }
    list->m_count = 0;
    for (short i = 0; i < MAX_NODES; i++)
        list->m_nodes[i] = NO_NODE;
}

void addNode(SNodeList *list, int node)
{
    if (!list) {
        navTrace(xacTraceChannel, dbmNidListAddNidText, -1, 520);
        return;
    }
    if (list->m_count >= MAX_NODES) {
        navTrace(xacTraceChannel, nidlistFullText, -1, 525);
        return;
    }
    list->m_nodes[list->m_count++] = node;
}

int isNodeListed(const SNodeList *list, int node)
{
    SListIndex i;
    if (!list) {
        navTrace(xacTraceChannel, dbmNidListContainsNidText, -1, 558);
        return -1;
    }
    for (i.m_value = 0; i.m_value < list->m_count; i.m_value++) {
        if (list->m_nodes[i.m_value] == node)
            return 1;
    }
    return 0;
}

const char *getNodeListText(const SNodeList *list, char *buffer, int size)
{
    char *p = buffer;
    int remaining = size;
    if (checkListBuffer(buffer, size) < 0)
        return noNodeText;
    if (!list) {
        navTrace(xacTraceChannel, dbmNidListNullText, -1, 655);
        return noNodeText;
    }
    if (!buffer || !p) {
        navTrace(xacTraceChannel, dbmNidListBufferNullText, -1, 661);
        return noNodeText;
    }
    SListIndex i;
    i.m_value = 0;
    goto check;
next:
    p++;
    remaining--;
entry:
    if (*p)
        goto next;
    i.m_value++;
check:
    if (i.m_value < list->m_count) {
        formatListText(p, remaining, dbmNidListFormat, list->m_nodes[i.m_value]);
        goto entry;
    }
    formatListText(p, remaining, dbmListCountFormat, getNodeCount(list));
    buffer[size - 1] = 0;
    return buffer;
}

const char *getChunkListText(const SChunkList *list, char *buffer, int size)
{
    char *p = buffer;
    int remaining = size;
    if (checkListBuffer(buffer, size) < 0)
        return noChunkText;
    SListIndex i;
    if (!(isNullListPtr(list) | isNullListPtr(buffer)) && p) {
        i.m_value = 0;
        goto check;
    }
    navTrace(xacTraceChannel, dbmFeListNullText, -1, 371);
    return noChunkText;
next:
    p++;
    remaining--;
entry:
    if (*p)
        goto next;
    i.m_value++;
check:
    if (i.m_value < list->m_count) {
        formatListText(p, remaining, dbmFeListFormat, list->m_chunks[i.m_value]);
        goto entry;
    }
    formatListText(p, remaining, dbmListCountFormat, getChunkCount(list));
    buffer[size - 1] = 0;
    return buffer;
}

