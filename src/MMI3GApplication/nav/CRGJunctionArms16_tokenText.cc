/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CRGLaneMarksData2;
class CRGLaneMarksListener;

class CRGLaneMarksData {
public:
    int m_pad;
    CRGLaneMarksListener *m_rgLaneMarksListener;
    int m_pad2[208];
    int m_value;
};

class CRGLaneMarksListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int, int, CRGLaneMarksData2 *);
};

class CRGLaneMarksData2 {
public:
    int m_pad[75];
    int m_value;
};

extern const char g_data[] __asm__("d_0947bbf0");

const char *textOf(void *) __asm__("FUN_082ccca4");
void handle2(CRGLaneMarksListener *, const int *) __asm__("FUN_082ce1ec");
int handle(CRGLaneMarksListener *) __asm__("FUN_082ee846");
const char *tokenText(CRGLaneMarksData *rgLaneMarksData, int value, int value2, CRGLaneMarksData2 *rgLaneMarksData2) __asm__("FUN_082ee8e4");

const char *tokenText(CRGLaneMarksData *rgLaneMarksData, int value, int value2, CRGLaneMarksData2 *rgLaneMarksData2)
{
    CRGLaneMarksListener *rgLaneMarksListener = rgLaneMarksData->m_rgLaneMarksListener;
    if (rgLaneMarksListener) {
        rgLaneMarksData2->m_value |= handle(rgLaneMarksListener);
        CRGLaneMarksListener *rgLaneMarksListener2 = rgLaneMarksData->m_rgLaneMarksListener;
        rgLaneMarksListener2->v2(value, value2, rgLaneMarksData2);
        handle2(rgLaneMarksData->m_rgLaneMarksListener, &rgLaneMarksData->m_value);
        return textOf(&rgLaneMarksData->m_value);
    }
    return g_data;
}
