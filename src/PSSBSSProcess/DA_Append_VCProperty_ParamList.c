/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct VCParseResult {
    char pad0[0xec0 - 0x0];
    unsigned char charset_UTF_8;
    unsigned char charset_x826cf90;
    unsigned char charset_SHIFT_JIS;
    unsigned char charset_ISO2022_JP;
    unsigned char enc_7BIT;
    unsigned char enc_8BIT;
    unsigned char enc_QUOTED_PRINTABLE;
    unsigned char enc_BASE64;
    char padec8[0xecc - 0xec8];
    unsigned char adr_x826cef4;
    unsigned char adr_INTL;
    unsigned char adr_POSTAL;
    unsigned char adr_PARCEL;
    unsigned char email_x826cfd8;
    unsigned char email_AppleLink;
    unsigned char email_ATTMail;
    unsigned char email_x826cff0;
    unsigned char email_eWorld;
    unsigned char email_INTERNET;
    unsigned char email_IBMMail;
    unsigned char email_MCIMail;
    unsigned char email_POWERSHARE;
    unsigned char email_PRODIGY;
    unsigned char email_x826d02c;
    unsigned char email_X400;
    unsigned char img_x826cf10;
    unsigned char img_x826cf14;
    unsigned char img_x826cf18;
    unsigned char img_x826cf1c;
    unsigned char img_x826cf20;
    unsigned char img_x826cf24;
    unsigned char img_x826cf28;
    unsigned char img_PICT;
    unsigned char img_TIFF;
    unsigned char img_x826cf3c;
    unsigned char img_x826cf40;
    unsigned char img_JPEG;
    unsigned char img_QTIME;
    unsigned char img_MPEG;
    unsigned char img_MPEG2;
    unsigned char img_x826cf64;
    unsigned char img_WAVE;
    unsigned char img_AIFF;
    unsigned char img_x826cf78;
    unsigned char img_X509;
    unsigned char img_x826cf84;
    unsigned char tel_PREF;
    unsigned char tel_WORK;
    unsigned char tel_HOME;
    unsigned char tel_x826ce94;
    unsigned char tel_CELL;
    unsigned char tel_PAGER;
    unsigned char tel_x826cea8;
    unsigned char tel_MODEM;
    unsigned char tel_x826ceb4;
    unsigned char tel_VOICE;
    unsigned char tel_x826cec0;
    unsigned char tel_ISDN;
    unsigned char tel_VIDEO;
    unsigned char tel_x826ced4;
    unsigned char tel_MISSED;
    unsigned char tel_RECEIVED;
    unsigned char tel_DIALED;
    char padf02[0xf29 - 0xf02];
    unsigned char pref_x826ce78;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");

int DA_Append_VCProperty_ParamList(struct DataAccess *m, unsigned int type, int key, struct VCParseResult *res,
                                   void *gcf) __asm__("FUN_08067eb8");

int DA_Append_VCProperty_ParamList(struct DataAccess *m, unsigned int type, int key, struct VCParseResult *res,
                                   void *gcf)
{
    int ret = 0;
    void *list = 0;
    int tel = 0;
    int enc = 0;
    int img = 0;
    int email = 0;
    int adr = 0;
    int charset = 0;

    if (m == 0)
        ;
    else if (m->owner == 0)
        ret = 1;
    else if (res == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DA_Append_VCProperty_ParamList(), invalid Parameter [pParseResult].");
    } else if (gcf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DA_Append_VCProperty_ParamList(), invalid Parameter [pEventGCFStruct].");
    } else if (GCFStruct_InitListFV(&list, "param") != 0)
        ret = 1;
    else {
        switch (key) {
        case 10:
            adr = 1;
            break;
        case 11:
            adr = 1;
            break;
        case 8:
            tel = 1;
            email = 1;
            break;
        case 6:
            img = 1;
            enc = 1;
            break;
        case 15:
            img = 1;
            enc = 1;
            break;
        case 19:
            img = 1;
            enc = 1;
            break;
        case 24:
            img = 1;
            enc = 1;
            break;
        case 5:
        case 9:
        case 37:
            tel = 1;
            break;
        default:
            if (res->pref_x826ce78 == 1) {
                if (GCFStruct_AppendStringListFV(list, "") != 0)
                    ret = 1;
            }
            break;
        }
        if (tel == 1) {
            if (res->tel_PREF == 1) {
                if (GCFStruct_AppendStringListFV(list, "PREF") != 0)
                    ret = 1;
            }
            if (res->tel_WORK == 1) {
                if (GCFStruct_AppendStringListFV(list, "WORK") != 0)
                    ret = 1;
            }
            if (res->tel_HOME == 1) {
                if (GCFStruct_AppendStringListFV(list, "HOME") != 0)
                    ret = 1;
            }
            if (res->tel_x826ce94 == 1) {
                if (GCFStruct_AppendStringListFV(list, "MSG") != 0)
                    ret = 1;
            }
            if (res->tel_CELL == 1) {
                if (GCFStruct_AppendStringListFV(list, "CELL") != 0)
                    ret = 1;
            }
            if (res->tel_PAGER == 1) {
                if (GCFStruct_AppendStringListFV(list, "PAGER") != 0)
                    ret = 1;
            }
            if (res->tel_x826cea8 == 1) {
                if (GCFStruct_AppendStringListFV(list, "BBS") != 0)
                    ret = 1;
            }
            if (res->tel_MODEM == 1) {
                if (GCFStruct_AppendStringListFV(list, "MODEM") != 0)
                    ret = 1;
            }
            if (res->tel_x826ceb4 == 1) {
                if (GCFStruct_AppendStringListFV(list, "CAR") != 0)
                    ret = 1;
            }
            if (res->tel_VOICE == 1) {
                if (GCFStruct_AppendStringListFV(list, "VOICE") != 0)
                    ret = 1;
            }
            if (res->tel_x826cec0 == 1) {
                if (GCFStruct_AppendStringListFV(list, "FAX") != 0)
                    ret = 1;
            }
            if (res->tel_ISDN == 1) {
                if (GCFStruct_AppendStringListFV(list, "ISDN") != 0)
                    ret = 1;
            }
            if (res->tel_VIDEO == 1) {
                if (GCFStruct_AppendStringListFV(list, "VIDEO") != 0)
                    ret = 1;
            }
            if (res->tel_x826ced4 == 1) {
                if (GCFStruct_AppendStringListFV(list, "PCS") != 0)
                    ret = 1;
            }
            if (res->tel_MISSED == 1) {
                if (GCFStruct_AppendStringListFV(list, "MISSED") != 0)
                    ret = 1;
            }
            if (res->tel_RECEIVED == 1) {
                if (GCFStruct_AppendStringListFV(list, "RECEIVED") != 0)
                    ret = 1;
            }
            if (res->tel_DIALED == 1) {
                if (GCFStruct_AppendStringListFV(list, "DIALED") != 0)
                    ret = 1;
            }
        }
        if (adr == 1) {
            if (res->adr_x826cef4 == 1) {
                if (GCFStruct_AppendStringListFV(list, "DOM") != 0)
                    ret = 1;
            }
            if (res->adr_INTL == 1) {
                if (GCFStruct_AppendStringListFV(list, "INTL") != 0)
                    ret = 1;
            }
            if (res->adr_POSTAL == 1) {
                if (GCFStruct_AppendStringListFV(list, "POSTAL") != 0)
                    ret = 1;
            }
            if (res->adr_PARCEL == 1) {
                if (GCFStruct_AppendStringListFV(list, "PARCEL") != 0)
                    ret = 1;
            }
            if (res->tel_HOME == 1) {
                if (GCFStruct_AppendStringListFV(list, "HOME") != 0)
                    ret = 1;
            }
            if (res->tel_WORK == 1) {
                if (GCFStruct_AppendStringListFV(list, "WORK") != 0)
                    ret = 1;
            }
        }
        if (img == 1) {
            if (res->img_x826cf10 == 1) {
                if (GCFStruct_AppendStringListFV(list, "GIF") != 0)
                    ret = 1;
            }
            if (res->img_x826cf14 == 1) {
                if (GCFStruct_AppendStringListFV(list, "CGM") != 0)
                    ret = 1;
            }
            if (res->img_x826cf18 == 1) {
                if (GCFStruct_AppendStringListFV(list, "WMF") != 0)
                    ret = 1;
            }
            if (res->img_x826cf1c == 1) {
                if (GCFStruct_AppendStringListFV(list, "BMP") != 0)
                    ret = 1;
            }
            if (res->img_x826cf20 == 1) {
                if (GCFStruct_AppendStringListFV(list, "MET") != 0)
                    ret = 1;
            }
            if (res->img_x826cf24 == 1) {
                if (GCFStruct_AppendStringListFV(list, "PMB") != 0)
                    ret = 1;
            }
            if (res->img_x826cf28 == 1) {
                if (GCFStruct_AppendStringListFV(list, "DIB") != 0)
                    ret = 1;
            }
            if (res->img_PICT == 1) {
                if (GCFStruct_AppendStringListFV(list, "PICT") != 0)
                    ret = 1;
            }
            if (res->img_TIFF == 1) {
                if (GCFStruct_AppendStringListFV(list, "TIFF") != 0)
                    ret = 1;
            }
            if (res->img_x826cf3c == 1) {
                if (GCFStruct_AppendStringListFV(list, "PDF") != 0)
                    ret = 1;
            }
            if (res->img_x826cf40 == 1) {
                if (GCFStruct_AppendStringListFV(list, "PS") != 0)
                    ret = 1;
            }
            if (res->img_JPEG == 1) {
                if (GCFStruct_AppendStringListFV(list, "JPEG") != 0)
                    ret = 1;
            }
            if (res->img_QTIME == 1) {
                if (GCFStruct_AppendStringListFV(list, "QTIME") != 0)
                    ret = 1;
            }
            if (res->img_MPEG == 1) {
                if (GCFStruct_AppendStringListFV(list, "MPEG") != 0)
                    ret = 1;
            }
            if (res->img_MPEG2 == 1) {
                if (GCFStruct_AppendStringListFV(list, "MPEG2") != 0)
                    ret = 1;
            }
            if (res->img_x826cf64 == 1) {
                if (GCFStruct_AppendStringListFV(list, "AVI") != 0)
                    ret = 1;
            }
            if (res->img_WAVE == 1) {
                if (GCFStruct_AppendStringListFV(list, "WAVE") != 0)
                    ret = 1;
            }
            if (res->img_AIFF == 1) {
                if (GCFStruct_AppendStringListFV(list, "AIFF") != 0)
                    ret = 1;
            }
            if (res->img_x826cf78 == 1) {
                if (GCFStruct_AppendStringListFV(list, "PCM") != 0)
                    ret = 1;
            }
            if (res->img_X509 == 1) {
                if (GCFStruct_AppendStringListFV(list, "X509") != 0)
                    ret = 1;
            }
            if (res->img_x826cf84 == 1) {
                if (GCFStruct_AppendStringListFV(list, "PGP") != 0)
                    ret = 1;
            }
        }
        if (charset == 1) {
            if (res->charset_UTF_8 == 1) {
                if (GCFStruct_AppendStringListFV(list, "UTF-8") != 0)
                    ret = 1;
            }
            if (res->charset_x826cf90 == 1) {
                if (GCFStruct_AppendStringListFV(list, "JIS") != 0)
                    ret = 1;
            }
            if (res->charset_SHIFT_JIS == 1) {
                if (GCFStruct_AppendStringListFV(list, "SHIFT_JIS") != 0)
                    ret = 1;
            }
            if (res->charset_ISO2022_JP == 1) {
                if (GCFStruct_AppendStringListFV(list, "ISO2022-JP") != 0)
                    ret = 1;
            }
        }
        if (enc == 1) {
            if (res->enc_7BIT == 1) {
                if (GCFStruct_AppendStringListFV(list, "7BIT") != 0)
                    ret = 1;
            }
            if (res->enc_8BIT == 1) {
                if (GCFStruct_AppendStringListFV(list, "8BIT") != 0)
                    ret = 1;
            }
            if (res->enc_QUOTED_PRINTABLE == 1) {
                if (GCFStruct_AppendStringListFV(list, "QUOTED-PRINTABLE") != 0)
                    ret = 1;
            }
            if (res->enc_BASE64 == 1) {
                if (GCFStruct_AppendStringListFV(list, "BASE64") != 0)
                    ret = 1;
            }
        }
        if (email == 1) {
            if (res->email_x826cfd8 == 1) {
                if (GCFStruct_AppendStringListFV(list, "AOL") != 0)
                    ret = 1;
            }
            if (res->email_AppleLink == 1) {
                if (GCFStruct_AppendStringListFV(list, "AppleLink") != 0)
                    ret = 1;
            }
            if (res->email_ATTMail == 1) {
                if (GCFStruct_AppendStringListFV(list, "ATTMail") != 0)
                    ret = 1;
            }
            if (res->email_x826cff0 == 1) {
                if (GCFStruct_AppendStringListFV(list, "CIS") != 0)
                    ret = 1;
            }
            if (res->email_eWorld == 1) {
                if (GCFStruct_AppendStringListFV(list, "eWorld") != 0)
                    ret = 1;
            }
            if (res->email_INTERNET == 1) {
                if (GCFStruct_AppendStringListFV(list, "INTERNET") != 0)
                    ret = 1;
            }
            if (res->email_IBMMail == 1) {
                if (GCFStruct_AppendStringListFV(list, "IBMMail") != 0)
                    ret = 1;
            }
            if (res->email_MCIMail == 1) {
                if (GCFStruct_AppendStringListFV(list, "MCIMail") != 0)
                    ret = 1;
            }
            if (res->email_POWERSHARE == 1) {
                if (GCFStruct_AppendStringListFV(list, "POWERSHARE") != 0)
                    ret = 1;
            }
            if (res->email_PRODIGY == 1) {
                if (GCFStruct_AppendStringListFV(list, "PRODIGY") != 0)
                    ret = 1;
            }
            if (res->email_x826d02c == 1) {
                if (GCFStruct_AppendStringListFV(list, "TLX") != 0)
                    ret = 1;
            }
            if (res->email_X400 == 1) {
                if (GCFStruct_AppendStringListFV(list, "X400") != 0)
                    ret = 1;
            }
        }
        if (GCFStruct_AppendFV(gcf, list) != 0) {
            GCFStruct_FreeFV(list);
            ret = 1;
        }
    }
    return ret;
}
