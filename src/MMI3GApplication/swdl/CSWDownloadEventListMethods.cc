/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWDownloadEvent;

class CASWDLUpdateResultVectorData {
public:
    CSWDownloadEvent &at(unsigned i) const __asm__("FUN_08651990");

    int m_0;
};

class CSWDownloadEventList {
public:
    CSWDownloadEvent &at(unsigned index) __asm__("FUN_086519e4");

private:
    int m_0;
    CASWDLUpdateResultVectorData m_4;
};

CSWDownloadEvent &CSWDownloadEventList::at(unsigned index)
{
    return m_4.at(index);
}
