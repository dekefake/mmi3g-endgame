/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

struct ConceptParam;
int StarRecUniConv_Init(void **conv, const char *charset, int a, int b, int c);
int StarRecUniConv_Deinit(void **conv);
int StarRecUniConv_UTF8ToX(void *conv, const char *in, void *out, unsigned int *len);
int StarRecUniConv_XToUTF8(void *conv, const void *in, char **out, unsigned int *len);
int prompterWcsCmp(const unsigned short *a, const unsigned short *b) __asm__("FUN_08057478");
int prompter_GetDisplayText(struct PromptInst *inst, int id, struct ConceptParam **params,
                            void **text) __asm__("FUN_080615f0");

static inline int prompterGetPromptID(struct PromptInst *inst, const unsigned short *name)
{
    struct PromptText *entry;

    if (name == 0)
        return -2;
    entry = inst->texts132;
    if (entry == 0)
        return -2;
    while (entry->text != 0) {
        if (prompterWcsCmp((const unsigned short *)entry->text, name) == 0)
            return entry->id;
        entry++;
    }
    return -1;
}

int prompterDisplayText(struct PromptInst *inst, const char *conceptName, struct ConceptParam **params, int numParams,
                        char **displayText) __asm__("FUN_08057708");

int prompterDisplayText(struct PromptInst *inst, const char *conceptName, struct ConceptParam **params, int numParams,
                        char **displayText)
{
    unsigned short *name = 0;
    int ret = 1;
    int id = 0;
    unsigned int len = 0;
    void *conv = 0;
    void *text = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (conceptName == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: Invalid parameter pConceptName");
        ret = 6;
    } else if (displayText == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: Invalid parameter ppGCFDisplayText");
        ret = 6;
    } else if (*displayText != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: Invalid parameter *ppGCFDisplayText");
        ret = 6;
    } else if ((params == 0 && numParams > 0) || (params != 0 && numParams <= 0)) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterDisplayText: Invalid parameter ppParams or iNumParams");
        ret = 6;
    } else {
        if (StarRecUniConv_Init(&conv, "ISO-10646-UCS-2", 0, 0, 0) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: StarRecUniConv_Init() failed");
            ret = 9;
        } else if (StarRecUniConv_UTF8ToX(conv, conceptName, &name, &len) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: StarRecUniConv_UTF8ToX() failed");
            ret = 9;
        } else if (len == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: Invalid concept name string length");
            ret = 9;
        } else {
            id = prompterGetPromptID(inst, name);
            if (name != 0) {
                internStarRec_PAL_free(name);
                name = 0;
            }
            len = 0;
            if (id < 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: Invalid concept ID");
                ret = 9;
            } else if (prompter_GetDisplayText(inst, id, params, &text) != 1) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDisplayText: prompter_GetDisplayText() failed");
                ret = 9;
            } else if (StarRecUniConv_XToUTF8(conv, text, displayText, &len) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: StarRecUniConv_XToUTF8() failed");
                ret = 9;
            } else if (len == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDisplayText: Invalid display text string length");
                ret = 9;
            }
            if (text != 0) {
                internStarRec_PAL_free(text);
                text = 0;
            }
        }
        if (conv != 0) {
            if (StarRecUniConv_Deinit(&conv) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterDisplayText: StarRecUniConv_Deinit() failed");
            }
        }
        if (name != 0) {
            internStarRec_PAL_free(name);
            name = 0;
        }
    }
    return ret;
}
