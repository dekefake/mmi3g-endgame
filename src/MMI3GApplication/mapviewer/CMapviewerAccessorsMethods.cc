/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGDrawPolyline;
class CGGRJob;
class CGTextureTileList;

class CGDrawPolyline {
public:
    static int value(int value) __asm__("FUN_092586a0");
    static int value2(int value) __asm__("FUN_092592bc");
};

class CGGRJob {
public:
    int value() __asm__("FUN_0931f788");

    int m_0[5];
    int m_20;
};

class CGTextureTileList {
public:
    static bool isState(int value) __asm__("FUN_09323290");
};

extern int s_drawPolylineTable[] __asm__("d_09a5f08c");
extern int s_drawPolylineTable2[] __asm__("d_09a5f104");
extern int s_gRJobTable[] __asm__("d_09a5f6a8");
extern int s_textureTileListValue __asm__("d_09a5f6f8");

int CGDrawPolyline::value(int value)
{
    return s_drawPolylineTable[value];
}

int CGDrawPolyline::value2(int value)
{
    return s_drawPolylineTable2[value];
}

int CGGRJob::value()
{
    return s_gRJobTable[m_20];
}

bool CGTextureTileList::isState(int value)
{
    return (s_textureTileListValue & value) > 0;
}
