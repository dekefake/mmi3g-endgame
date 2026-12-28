/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

struct DA_vcItem {
    char pad0[0xc];
    unsigned int type;
};

int DA_vcExport_Key_VERSION(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be390");
int DA_vcExport_Key_NAME(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080c0048");
int DA_vcExport_Key_FNAME(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bfef0");
int DA_vcExport_Key_TEL(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bfdc4");
int DA_vcExport_Key_SOUND(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bfa88");
int DA_vcExport_Key_CLASS(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be294");
int DA_vcExport_Key_EMAIL(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf3c4");
int DA_vcExport_Key_ADR(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf674");
int DA_vcExport_Key_LABEL(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf51c");
int DA_vcExport_Key_ORG(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bef64");
int DA_vcExport_Key_PHOTO(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf920");
int DA_vcExport_Key_LUID(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be1ac");
int DA_vcExport_Key_GEO(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bded8");
int DA_vcExport_Key_BDAY(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be0a8");
int DA_vcExport_Key_NICKNAME(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be8c8");
int DA_vcExport_Key_MAILER(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bdd08");
int DA_vcExport_Key_TZ(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bddf0");
int DA_vcExport_Key_TITLE(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bee0c");
int DA_vcExport_Key_ROLE(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080becb4");
int DA_vcExport_Key_LOGO(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080beb4c");
int DA_vcExport_Key_AGENT(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bea20");
int DA_vcExport_Key_NOTE(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bdb38");
int DA_vcExport_Key_REV(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bdc20");
int DA_vcExport_Key_URL(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf26c");
int DA_vcExport_Key_UID(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bdfc0");
int DA_vcExport_Key_KEY(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be760");

int DA_vcExport_Type_PROPERTY(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject,
                              int *pSendRequest)
    __asm__("FUN_080c0290");

int DA_vcExport_Type_PROPERTY(struct DA_Instance *self, struct DA_vcItem *pData, struct DA_vcParser *pParserObject,
                              int *pSendRequest)
{
    int ret = 0;

    if (self == 0 || self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_PROPERTY(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_PROPERTY(), invalid Ptr [pParserObject].");
    } else if (pSendRequest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_PROPERTY(), invalid Ptr [pSendRequest].");
    } else {
        StarRec_PAL_memset(pParserObject->buf, 0, 0x801);
        switch (pData->type) {
        case 2:
            ret = DA_vcExport_Key_VERSION(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_VERSION() failed.");
            break;
        case 3:
            ret = DA_vcExport_Key_NAME(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_NAME() failed.");
            break;
        case 4:
            ret = DA_vcExport_Key_FNAME(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_FNAME() failed.");
            break;
        case 5:
            ret = DA_vcExport_Key_TEL(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_TEL() failed.");
            break;
        case 6:
            ret = DA_vcExport_Key_SOUND(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_SOUND() failed.");
            break;
        case 7:
        case 8:
            ret = DA_vcExport_Key_CLASS(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_CLASS() failed.");
            break;
        case 9:
            ret = DA_vcExport_Key_EMAIL(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_EMAIL() failed.");
            break;
        case 10:
            ret = DA_vcExport_Key_ADR(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_ADR() failed.");
            break;
        case 11:
            ret = DA_vcExport_Key_LABEL(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_LABEL() failed.");
            break;
        case 12:
            ret = DA_vcExport_Key_ORG(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_ORG() failed.");
            break;
        case 13:
            ret = DA_vcExport_Key_PHOTO(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_PHOTO() failed.");
            else
                *pSendRequest = 1;
            break;
        case 14:
            ret = DA_vcExport_Key_LUID(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_LUID() failed.");
            break;
        case 15:
            ret = DA_vcExport_Key_GEO(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_GEO() failed.");
            break;
        case 16:
            ret = DA_vcExport_Key_BDAY(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_BDAY() failed.");
            break;
        case 17:
            ret = DA_vcExport_Key_NICKNAME(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_NICKNAME() failed.");
            break;
        case 18:
            ret = DA_vcExport_Key_MAILER(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_MAILER() failed.");
            break;
        case 19:
            ret = DA_vcExport_Key_TZ(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_TZ() failed.");
            break;
        case 20:
            ret = DA_vcExport_Key_TITLE(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_TITLE() failed.");
            break;
        case 21:
            ret = DA_vcExport_Key_ROLE(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_ROLE() failed.");
            break;
        case 22:
            ret = DA_vcExport_Key_LOGO(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_LOGO() failed.");
            else
                *pSendRequest = 1;
            break;
        case 35:
            ret = DA_vcExport_Key_AGENT(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_AGENT() failed.");
            break;
        case 23:
            ret = DA_vcExport_Key_NOTE(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_NOTE() failed.");
            break;
        case 24:
            ret = DA_vcExport_Key_REV(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_REV() failed.");
            break;
        case 25:
            ret = DA_vcExport_Key_URL(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_URL() failed.");
            break;
        case 26:
            ret = DA_vcExport_Key_UID(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_UID() failed.");
            break;
        case 27:
            ret = DA_vcExport_Key_KEY(self, pData, pParserObject);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Type_PROPERTY(): function call DataAccess_vcExport_Key_KEY() failed.");
            else
                *pSendRequest = 1;
            break;
        }
    }
    return ret;
}
