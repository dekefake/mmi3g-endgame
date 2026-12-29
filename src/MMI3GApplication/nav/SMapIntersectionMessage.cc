/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAddressName;
class CHRISegmentId;
class CNavRequester;
class CSelectionCriteria;
class CSignPostText;
class SDirectory;
class SNavOrderKey;
class SXacReader;

class CReorderResult {
public:
    void setClient(CNavRequester *, SNavOrderKey *, SNavOrderKey *, int) __asm__("FUN_08207320");
};

class CVicinityResult {
public:
    void setClient(CNavRequester *navRequester, SNavOrderKey *navOrderKey, SNavOrderKey *navOrderKey2) __asm__("FUN_0820d70c");

    int m_pad[6];
    CReorderResult m_reorderResult;
};

class CWhereAmI {
public:
    void addAddress(CAddressName *, int, CSelectionCriteria &, CSignPostText &) __asm__("FUN_08210144");
    void addCountryText(CAddressName *addressName, CSelectionCriteria &selectionCriteria, CSignPostText &signPostText) __asm__("FUN_082104f4");
};

class CHRINodeWithWay {
public:
    void init(CHRISegmentId &, int, int, unsigned char) __asm__("FUN_08214760");
};

class CHRITripSegment : public CHRINodeWithWay {
public:
    void init(CHRISegmentId &hriSegmentId, int value, int value2) __asm__("FUN_08212cb8");
};

class CGtmDirAccess {
public:
    int closeDir() __asm__("FUN_08233300");

    SDirectory *m_directory;
};

class CDirectionFilter {
public:
    unsigned m_value;
};

int closedir(SDirectory *) __asm__("FUN_0804cee0");
void handle5() __asm__("FUN_081e5494");
int storeIntersectionMessage3(unsigned short, int, unsigned short, const void *, int) __asm__("FUN_081e563c");
void handle6() __asm__("FUN_081e81a0");
void handle7() __asm__("FUN_081eefc0");
void handle8() __asm__("FUN_081f80ac");
int xacScanFarTree(unsigned, int, short, short, int, void *, void *, CDirectionFilter &, unsigned) __asm__("FUN_08270158");
void handle(int, int value, int value2) __asm__("FUN_081e54dc");
int storeIntersectionMessage(int value, unsigned short value2, void *value3, int value4) __asm__("FUN_081e56e0");
int storeIntersectionMessage2(int value, unsigned short value2, void *value3, int value4) __asm__("FUN_081e5728");
void handle2(int, int value, int value2) __asm__("FUN_081e81e8");
void handle3(int, int value, int value2) __asm__("FUN_081ef008");
void handle4(int, int value, int value2) __asm__("FUN_081f80f4");
int xacReadTree(unsigned value, int value2, short value3, short value4, int value5, SXacReader *xacReader, CDirectionFilter *directionFilter, unsigned value6) __asm__("FUN_0827040c");
int searchSegments(unsigned value, int value2, short value3, short value4, void *value5, CDirectionFilter *directionFilter, CDirectionFilter *directionFilter2, unsigned value6) __asm__("FUN_08270438");

void handle(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle5();
            return;
        }
    }
}

int storeIntersectionMessage(int value, unsigned short value2, void *value3, int value4)
{
    return storeIntersectionMessage3(3621, value, value2, value3, value4);
}

int storeIntersectionMessage2(int value, unsigned short value2, void *value3, int value4)
{
    return storeIntersectionMessage3(3620, value, value2, value3, value4);
}

void handle2(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle6();
            return;
        }
    }
}

void handle3(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle7();
            return;
        }
    }
}

void handle4(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle8();
            return;
        }
    }
}

void CVicinityResult::setClient(CNavRequester *navRequester, SNavOrderKey *navOrderKey, SNavOrderKey *navOrderKey2)
{
    m_reorderResult.setClient(navRequester, navOrderKey, navOrderKey2, 0);
}

void CWhereAmI::addCountryText(CAddressName *addressName, CSelectionCriteria &selectionCriteria, CSignPostText &signPostText)
{
    addAddress(addressName, 0, selectionCriteria, signPostText);
}

void CHRITripSegment::init(CHRISegmentId &hriSegmentId, int value, int value2)
{
    CHRINodeWithWay::init(hriSegmentId, value, value2, value + 1);
}

int CGtmDirAccess::closeDir()
{
    SDirectory *directory = m_directory;
    if (directory) {
        closedir(directory);
        m_directory = 0;
    }
    return 0;
}

int xacReadTree(unsigned value, int value2, short value3, short value4, int value5, SXacReader *xacReader, CDirectionFilter *directionFilter, unsigned value6)
{
    return xacScanFarTree(value, value2, value3, value4, value5, 0, xacReader, *directionFilter, value6);
}

int searchSegments(unsigned value, int value2, short value3, short value4, void *value5, CDirectionFilter *directionFilter, CDirectionFilter *directionFilter2, unsigned value6)
{
    return xacScanFarTree(value, value2, value3, value4, 0, value5, directionFilter, *directionFilter2, value6);
}
