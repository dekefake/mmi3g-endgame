/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmTourReader {
private:
    int m_0;
};

class CGtmVPPreloader {
public:
    CGtmTourReader *getReader() __asm__("FUN_0822fc08");
    int getIdentifier() __asm__("FUN_0822fc1a");
    int getStart() __asm__("FUN_0822fc2e");
    int getEnd() __asm__("FUN_0822fc42");

private:
    int m_pad0;
    CGtmTourReader m_reader;
    int m_pad8[265];
    int m_identifier;
    int m_start;
    int m_end;
};

CGtmTourReader *CGtmVPPreloader::getReader()
{
    return &m_reader;
}

int CGtmVPPreloader::getIdentifier()
{
    return m_identifier;
}

int CGtmVPPreloader::getStart()
{
    return m_start;
}

int CGtmVPPreloader::getEnd()
{
    return m_end;
}
