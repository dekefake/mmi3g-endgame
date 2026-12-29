/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlStringList;

class CSwdlTocWorker {
public:
    unsigned char readToc() __asm__("FUN_086d00f8");

    int m_0;
};

class COnOffDevCtrl : public CSwdlTocWorker {
public:
    void responseGetDevices(const CSwdlStringList &devices) __asm__("FUN_086cf844");
    unsigned char readToc() __asm__("FUN_086d025c");
};

void COnOffDevCtrl::responseGetDevices(const CSwdlStringList &devices)
{
}

unsigned char COnOffDevCtrl::readToc()
{
    return CSwdlTocWorker::readToc();
}
