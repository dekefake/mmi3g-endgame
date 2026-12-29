/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CFeatureLeft;
class CFeatureLeftInfo;
class CFeatureLeftInterface;
class CFeatureName;
class SInterfaceId;
class SUnifierPosition;

class CFeatureLeftInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const CFeatureName *vf08(CFeatureLeftInfo *);
};

class CFeatureLeftBase {
public:
    virtual void vf00();

    int m_4;
};

class CFeatureLeft : public CFeatureLeftBase, public CFeatureLeftInterface {
public:
    const CFeatureName *name() __asm__("FUN_08e5e494");
};

class CFeatureLeftInfo {
public:
};

class SUnifierPosition {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(SInterfaceId *);
    int forward() __asm__("FUN_08e608cc");
};

class SInterfaceId {
public:
};

extern SInterfaceId bitmapId __asm__("d_09d11424");
extern CFeatureLeftInfo s_featureLeftValue __asm__("d_09d1177c");

const CFeatureName *CFeatureLeft::name()
{
    if (!this)
        return 0;
    return vf08(&s_featureLeftValue);
}

int SUnifierPosition::forward()
{
    if (!this)
        return 0;
    return vf08(&bitmapId);
}
