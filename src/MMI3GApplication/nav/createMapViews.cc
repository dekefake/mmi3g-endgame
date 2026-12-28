/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CMapViewListC1Ev=0x0855f038 _ZN15CMapDescriptionC1Ev=0x08d67e60 _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 _ZN16CMapScreenPointC1Eii=0x08d66366 _ZN15CMapScreenPointC1Eii=0x08d66366 _ZN20CJunctionDescriptionC1Ev=0x08d67610 */
#pragma interface

struct CScreenPoint {
    CScreenPoint &operator=(const CScreenPoint &other)
    {
        m_x = other.m_x;
        m_y = other.m_y;
        return *this;
    }
    CScreenPoint(const CScreenPoint &other) : m_x(other.m_x), m_y(other.m_y) {}
    CScreenPoint() {}
    CScreenPoint(int x, int y) : m_x(x), m_y(y) {}
    int m_x;
    int m_y;
};

struct CScreenSize {
    CScreenSize(const CScreenSize &other) : m_width(other.m_width), m_height(other.m_height) {}
    CScreenSize(const int &width, const int &height) : m_width(width), m_height(height) {}
    int m_width;
    int m_height;
};

class CScreenRect {
public:
    CScreenRect(const CScreenPoint &position, const CScreenSize &size);
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

private:
    int m_0[4];
};

class CMapScreenPoint {
public:
    CMapScreenPoint(const CMapScreenPoint &other);
    CMapScreenPoint(int x, int y);
    CMapScreenPoint &operator=(const CMapScreenPoint &other) __asm__("FUN_08d66378");

private:
    int m_0[2];
};

struct CMapPosition {
    CMapPosition &operator=(const CMapPosition &other)
    {
        m_x = other.m_x;
        m_y = other.m_y;
        return *this;
    }
    CMapPosition(double x, double y) : m_x(x), m_y(y) {}
    double m_x;
    double m_y;
};

struct CMapDescription {
    CMapDescription();

    CScreenRect m_view;
    CScreenRect m_clip;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CScreenPoint m_carPosition;
    int m_56[2];
    CMapScreenPoint m_hotPoint;
    CMapPosition m_position;
    int m_88[2];
    short m_heading;
    float m_tilt;
    int m_104;
    int m_108;
    int m_112[10];
    int m_152;
    int m_156;
    int m_160[13];
    short m_212;
    short m_214;
    short m_216;
    short m_218;
    CMapPosition m_scale;
};

struct CJunctionDescription {
    CJunctionDescription();

    CScreenPoint m_position;
    int m_8[3];
};

class CMapView;

class CMapViewList {
public:
    CMapViewList();
    void append(CMapView *const &view) __asm__("FUN_0805f580");

private:
    int m_0[4];
};

struct CDisplayInfo {
    int m_0[2];
    unsigned short m_width;
    unsigned short m_height;
    int m_12[8];
};

int attachDevice(void **device, const char *name, int flags) __asm__("FUN_08049cc8");
int attachDisplay(void **display, void *device, int index, CDisplayInfo *info) __asm__("FUN_0804ae80");
CMapView *createMapView(const char *name, int index, int isVisible, int parent, CMapDescription *description)
    __asm__("FUN_08126308");
CMapView *createJunctionView(const char *name, int index, int isVisible, int parent, CJunctionDescription *description)
    __asm__("FUN_081265fc");

extern const char sMap2D[] __asm__("s_0955d6f8");
extern const char sMapJV[] __asm__("s_0955d700");

CMapViewList *createMapViews() __asm__("FUN_0855fde4");

CMapViewList *createMapViews()
{
    int width = 800;
    int height = 480;
    void *device;
    void *display;
    CDisplayInfo info;
    if (attachDevice(&device, 0, 0) == 0 && attachDisplay(&display, device, 0, &info) == 0) {
        width = info.m_width;
        height = info.m_height;
    }
    int centerX = width / 2;
    int centerY = height / 2;
    int carY = height / 3 * 2;
    CMapViewList *views = new CMapViewList;
    int zero = 0;
    CMapDescription *map = new CMapDescription;
    map->m_40 = zero;
    map->m_36 = zero;
    __asm__("" : "+r"(zero));
    map->m_view = CScreenRect(CScreenPoint(zero, zero), CScreenSize(width, height));
    map->m_clip = CScreenRect(CScreenPoint(zero, zero), CScreenSize(width, height));
    map->m_44 = 1;
    map->m_position = CMapPosition(821388, 5421371);
    map->m_tilt = 0;
    map->m_heading = zero;
    map->m_104 = 1;
    map->m_108 = 1;
    map->m_152 = 3;
    map->m_156 = 3;
    map->m_212 = 167;
    map->m_214 = 10;
    map->m_216 = 20;
    map->m_218 = 1000;
    map->m_scale.m_x = 0.5;
    map->m_scale.m_y = 0.5;
    map->m_carPosition = CScreenPoint(centerX, carY);
    map->m_hotPoint = CMapScreenPoint(centerX, centerY);
    views->append(createMapView(sMap2D, 0, 1, 0, map));
    if (width != 400) {
        CJunctionDescription *junction = new CJunctionDescription;
        junction->m_position = CScreenPoint(10, 10);
        views->append(createJunctionView(sMapJV, 1, 1, 0, junction));
    }
    return views;
}
