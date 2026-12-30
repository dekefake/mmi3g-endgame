/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class SData2 {
public:
    unsigned short m_0;
};

class CGIrcStatusMessage {
public:
    int doVf08(SData *data) __asm__("FUN_09029844");

    char m_unused0[4];
    SData2 m_4;
    short m_6;
};

class SData {
public:
    virtual int vf00(SData2 *, int);
};

int CGIrcStatusMessage::doVf08(SData *data)
{
    int result = data->vf00(&m_4, m_4.m_0 + 2);
    m_6 += 1;
    return result;
}
