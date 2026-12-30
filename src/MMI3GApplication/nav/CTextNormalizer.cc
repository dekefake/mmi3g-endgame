/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRGSegInfo;
class CSpeechJob;
class SXacLaneLinks;
class SXacLaneRecord;
class TmcCoordinates;

class SAnnouncement {
public:
    int m_pad;
    int m_value;
    int m_pad2[77];
};

class CSortableList {
public:
};

class CLaneAngles : public CSortableList {
public:
    unsigned count() __asm__("FUN_0828f8c0");
};

class SArmList : public CLaneAngles {
public:
};

class CNavText {
public:
};

class CSignPost {
public:
    void setRoads(short, int, int, const void *, CNavText *) __asm__("FUN_0828adc4");
};

class CSpdSender {
public:
    int m_pad[262];
    CNavText m_navText;
    int m_pad2[125];
    CSignPost m_signPost;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int xacGetVectorText(void *, unsigned, unsigned, void *, TmcCoordinates *, TmcCoordinates *) __asm__("FUN_082775e4");
short buildSentence(CSpeechJob *, int, int, SAnnouncement *) __asm__("FUN_082a56c8");
void sortItems(CSortableList *, int, int, int) __asm__("FUN_082c0e78");
int xacGetLaneLinks2(SXacLaneRecord *, unsigned, unsigned, SXacLaneLinks *) __asm__("FUN_08f49458");
int requestCoordinates(void *value, unsigned value2, unsigned value3, TmcCoordinates *tmcCoordinates, TmcCoordinates *tmcCoordinates2) __asm__("FUN_08277934");
short buildStreet(CSpeechJob *speechJob, CRGSegInfo *rgSegInfo) __asm__("FUN_082a5d5c");
void sortArms(SArmList *armList, int value) __asm__("FUN_082c0f44");
void startWay(CSpdSender *spdSender, short value, int value2, int value3, void *value4) __asm__("FUN_082c182c");
int xacGetLaneLinks(int, SXacLaneRecord *xacLaneRecord, unsigned value, unsigned value2, SXacLaneLinks *xacLaneLinks) __asm__("FUN_082c2b68");

int requestCoordinates(void *value, unsigned value2, unsigned value3, TmcCoordinates *tmcCoordinates, TmcCoordinates *tmcCoordinates2)
{
    return xacGetVectorText(value, value2, value3, 0, tmcCoordinates, tmcCoordinates2);
}

short buildStreet(CSpeechJob *speechJob, CRGSegInfo *rgSegInfo)
{
    SAnnouncement announcement;
    hbMemset(&announcement, 0, 316);
    copyMemory(&announcement.m_value, rgSegInfo, 244);
    return buildSentence(speechJob, 1, 11, &announcement);
}

void sortArms(SArmList *armList, int value)
{
    if (armList->count())
        sortItems(armList, 0, armList->count() - 1, value);
}

void startWay(CSpdSender *spdSender, short value, int value2, int value3, void *value4)
{
    spdSender->m_signPost.setRoads(value, value2, value3, value4, &spdSender->m_navText);
}

int xacGetLaneLinks(int, SXacLaneRecord *xacLaneRecord, unsigned value, unsigned value2, SXacLaneLinks *xacLaneLinks)
{
    return !xacGetLaneLinks2(xacLaneRecord, value, value2, xacLaneLinks);
}
