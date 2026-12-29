/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapViewProxy;
class CGMapView;

class SData5 {
public:
    char m_unused0[756];
    CGMapViewProxy *m_756;
};

class CGMapViewProxy {
public:
    int setCityModelVisible(int) __asm__("FUN_08d2b594");
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    char m_unused0[672];
    CGMapView *m_672;
};

class CGMapView {
public:
    int setOption(int, int) __asm__("FUN_08d3a47c");
};

class SData3 {
public:
    int m_0;
};

class SData4 {
public:
    int m_0;
};

void setControlScale(SData5 *control, SData *data) __asm__("FUN_08122e8c");
int setOption2(SData2 *object, SData3 *object2, SData4 *object3) __asm__("FUN_08d3fd70");
void resize() __asm__("FUN_092d9054");
int handleMapViewerVRAMUsageResetAllColor() __asm__("FUN_08d442e8");

void setControlScale(SData5 *control, SData *data)
{
    control->m_756->setCityModelVisible(data->m_0);
}

int setOption2(SData2 *object, SData3 *object2, SData4 *object3)
{
    return object->m_672->setOption(object2->m_0, object3->m_0);
}

int handleMapViewerVRAMUsageResetAllColor()
{
    resize();
    return 0;
}
