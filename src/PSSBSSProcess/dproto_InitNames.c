/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct dproto_name {
    int id;
    const char *str;
    int len;
};

struct dproto_tag {
    int id;
    const char *str;
    int len;
    int f12;
};

unsigned int strlen(const char *s) __asm__("strlen");

int dproto_InitNames(void) __asm__("FUN_080aebc8");

struct dproto_tag dproto_tags[] __asm__("d_0839f4d8") = {
    { 0, "BEGIN" },
    { 1, "END" },
    { 2, "VERSION" },
    { 3, "N" },
    { 4, "FN" },
    { 5, "TEL" },
    { 6, "SOUND" },
    { 7, "CLASS" },
    { 8, "EMAIL" },
    { 9, "URL" },
    { 10, "ADR" },
    { 11, "LABEL" },
    { 12, "ORG" },
    { 13, "TITLE" },
    { 14, "ROLE" },
    { 15, "LOGO" },
    { 16, "BDAY" },
    { 17, "NICKNAME" },
    { 18, "REV" },
    { 19, "PHOTO" },
    { 20, "UID" },
    { 21, "LUID" },
    { 22, "GEO" },
    { 23, "TZ" },
    { 24, "KEY" },
    { 25, "MAILER" },
    { 26, "NAME" },
    { 27, "PROFILE" },
    { 28, "SOURCE" },
    { 29, "CATEGORIES" },
    { 30, "PRODID" },
    { 31, "SORT-STRING" },
    { 32, "COMMENT" },
    { 33, "AGENT" },
    { 34, "NOTE" },
    { 35, "X-CLASS" },
    { 36, "X-IRMC-LUID" },
    { 37, "X-IRMC-CALL-DATETIME" },
    { 38, "X-" },
    { -1 },
};

struct dproto_name dproto_names[] __asm__("d_0839f758") = {
    { 0, "VALUE" },
    { 1, "ENCODING" },
    { 2, "CHARSET" },
    { 3, "LANGUAGE" },
    { 4, "CONTEXT" },
    { 5, "X-IRMC-N" },
    { 6, "X-IRMC-ORG" },
    { 7, "TYPE" },
    { 8, "TEXT" },
    { 9, "IMAGE" },
    { 10, "AUDIO" },
    { 11, "VIDEO" },
    { 12, "APPLICATION" },
    { 13, "MESSAGE" },
    { 14, "MULTIPART" },
    { 15, "UTF-8" },
    { 16, "JIS" },
    { 17, "SHIFT_JIS" },
    { 17, "Shift_JIS" },
    { 18, "ISO2022-JP" },
    { 19, "7BIT" },
    { 20, "8BIT" },
    { 21, "QUOTED-PRINTABLE" },
    { 22, "BASE64" },
    { 23, "DOM" },
    { 24, "INTL" },
    { 25, "POSTAL" },
    { 26, "PARCEL" },
    { 27, "AOL" },
    { 28, "APPLELINK" },
    { 29, "ATTMAIL" },
    { 30, "CIS" },
    { 31, "EWORLD" },
    { 32, "INTERNET" },
    { 33, "IBMMAIL" },
    { 34, "MCIMAIL" },
    { 35, "POWERSHARE" },
    { 36, "PRODIGY" },
    { 37, "TLX" },
    { 38, "X400" },
    { 39, "GIF" },
    { 40, "CGM" },
    { 41, "WMF" },
    { 42, "BMP" },
    { 43, "MET" },
    { 44, "PMB" },
    { 45, "DIB" },
    { 46, "PICT" },
    { 47, "TIFF" },
    { 48, "PDF" },
    { 49, "PS" },
    { 50, "JPEG" },
    { 51, "QTIME" },
    { 52, "MPEG" },
    { 53, "MPEG2" },
    { 54, "AVI" },
    { 55, "WAVE" },
    { 56, "AIFF" },
    { 57, "PCM" },
    { 58, "X509" },
    { 59, "PGP" },
    { 60, "PREF" },
    { 61, "WORK" },
    { 62, "HOME" },
    { 63, "VOICE" },
    { 64, "FAX" },
    { 65, "MSG" },
    { 66, "CELL" },
    { 67, "PAGER" },
    { 68, "BBS" },
    { 69, "MODEM" },
    { 70, "CAR" },
    { 71, "ISDN" },
    { 72, "VIDEO" },
    { 73, "PCS" },
    { 74, "MISSED" },
    { 75, "RECEIVED" },
    { 76, "DIALED" },
    { -1 },
};

int dproto_namesReady __asm__("d_0839fb0c") = 0;

int dproto_InitNames(void)
{
    int i;

    if (dproto_namesReady == 0) {
        for (i = 0; dproto_tags[i].id != -1; i++)
            dproto_tags[i].len = strlen(dproto_tags[i].str);
        for (i = 0; dproto_names[i].id != -1; i++)
            dproto_names[i].len = strlen(dproto_names[i].str);
        dproto_namesReady = 1;
    }
    return 0;
}
