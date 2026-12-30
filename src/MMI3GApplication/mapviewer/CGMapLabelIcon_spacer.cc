/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z14loadStyleImagePK14CGMapStylePathPKcPvPK20CGMapStyleProperties=0x08d2012c _ZNK14CGMapLabelIcon6spacerEPv=0x08d044a8 */
class CGImage;
struct CGImagePtr {
    const CGImage *m_image;
};
class CGMapStylePath;
class CGMapStyleProperties;

CGImagePtr loadStyleImage(const CGMapStylePath *path, const char *name, void *context,
                              const CGMapStyleProperties *properties);

struct SMapStyle {
    int m_0;
    int m_properties[2];
    int m_path[1];
};

class CGMapLabelIcon {
public:
    CGImagePtr spacer(void *context) const;

private:
    SMapStyle *m_style;
    int m_4[12];
    const char *m_spacerName;
};

CGImagePtr CGMapLabelIcon::spacer(void *context) const
{
    return loadStyleImage((const CGMapStylePath *)m_style->m_path, m_spacerName, context,
                                          (const CGMapStyleProperties *)m_style->m_properties);
}
