/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMapStylePointC2EP17CGMapPointContext=0x0927cc94 _ZN16CGMapMarkerBrushC1EP16CGMapImageDevicePK11CScreenSizeP15SGMapNameImagesP15CGMapNameDevicePK24SGMapStyleAnimationFramei=0x09275d20 _ZN17CGMapStyleTextureC1Ei=0x092afae4 _ZN19CGMapStyleTopTargetC1EP17CGMapPointContextit=0x09275624 _ZTV16CGMapMarkerBrush=0x099fca6c _ZTV19CGMapStyleTopTarget=0x099fc970 */
#pragma interface

class CGMapPointContext;

class CGMapStylePoint {
public:
    CGMapStylePoint(CGMapPointContext *context);
    virtual void vf00();

    int m_4[2];
};

class CGMapStyleTexture {
public:
    CGMapStyleTexture(int texture);

    int m_0[3];
};

class CGMapImageDevice;
class CGMapNameDevice;
class CScreenSize;
struct SGMapNameImages;
struct SGMapStyleAnimationFrame;

class CGMapStyleTopTarget : public CGMapStylePoint {
public:
    CGMapStyleTopTarget(CGMapPointContext *context, int value, unsigned short id);

private:
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    unsigned short m_28;
    int m_32;
    int m_36;
    int m_40;
    CGMapStyleTexture m_texture;
    short m_56;
};

CGMapStyleTopTarget::CGMapStyleTopTarget(CGMapPointContext *context, int value, unsigned short id)
    : CGMapStylePoint(context), m_12(0), m_16(0), m_20(0), m_24(value), m_28(id), m_32(-1), m_36(3), m_40(3), m_texture(0), m_56(0)
{
}

class CGMapMarkerBrush {
public:
    virtual void vf00();
    CGMapMarkerBrush(CGMapImageDevice *device, const CScreenSize *screenSize, SGMapNameImages *images, CGMapNameDevice *nameDevice, const SGMapStyleAnimationFrame *frames, int count);

private:
    CGMapImageDevice *m_device;
    const CScreenSize *m_screenSize;
    SGMapNameImages *m_images;
    CGMapNameDevice *m_nameDevice;
    const SGMapStyleAnimationFrame *m_frames;
    int m_count;
};

CGMapMarkerBrush::CGMapMarkerBrush(CGMapImageDevice *device, const CScreenSize *screenSize, SGMapNameImages *images, CGMapNameDevice *nameDevice, const SGMapStyleAnimationFrame *frames, int count)
    : m_device(device), m_screenSize(screenSize), m_images(images), m_nameDevice(nameDevice), m_frames(frames), m_count(count)
{
}
