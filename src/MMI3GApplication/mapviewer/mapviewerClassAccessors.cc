/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CComponentDataBaseBase {
public:
    void noop() __asm__("FUN_08052e44");
};

class CTmcMessageRulesBase {
public:
    void noop() __asm__("FUN_08052f74");
};

class SMapviewerData {
public:
    void noop() __asm__("FUN_08076ba0");
};

class SMapviewerData_2 {
public:
    void noop() __asm__("FUN_08081ef0");
};

class CGMapJVRendererBase {
public:
    void noop() __asm__("FUN_080bee10");
    void noop_2() __asm__("FUN_080bee1e");
    void noop_3() __asm__("FUN_080bee2c");
};

class CG3dJVScene {
public:
    void noop() __asm__("FUN_080bee3a");
    void noop_2() __asm__("FUN_080bee48");
    void noop_3() __asm__("FUN_080bee56");
};

class SMapviewerData_3 {
public:
    void set12(int value) __asm__("FUN_080d2c84");

private:
    int m_pad0[3];
    int m_12;
};

class CGDrawPoiState {
public:
    int get12() const __asm__("FUN_080d2c94");
    void *addr16() __asm__("FUN_080d2ca4");
    void *addr24() __asm__("FUN_080d2cb6");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_pad1;
    int m_24;
};

class CGMapOverviewSettings {
public:
    void noop() __asm__("FUN_0810f6b4");
    void noop_2() __asm__("FUN_0810f6c2");
};

class CGMapViewInfo {
public:
    CGMapViewInfo *self() __asm__("FUN_0810f710");
};

class CGMapPoiInfo {
public:
    void noop() __asm__("FUN_08110c76");
};

class SMapviewerData_4 {
public:
    int get0() const __asm__("FUN_0811e4a8");
    int get4() const __asm__("FUN_0811e4b8");
    SMapviewerData_4 *self() __asm__("FUN_0811e52c");

private:
    int m_0;
    int m_4;
};

class CGMapCompassZoom {
public:
    void set28(int value) __asm__("FUN_08121c18");

private:
    int m_pad0[7];
    int m_28;
};

class CGMapRgsZoom {
public:
    CGMapRgsZoom *self() __asm__("FUN_08122028");
};

class CGMapRgsCtrl {
public:
    void set28(int value) __asm__("FUN_08122080");

private:
    int m_pad0[7];
    int m_28;
};

class CGMap2DViewport {
public:
    CGMap2DViewport *self() __asm__("FUN_08122644");
    void noop() __asm__("FUN_08122ffc");
};

class CGMapJctZoom {
public:
    CGMapJctZoom *self() __asm__("FUN_081250e4");
    void set28(int value) __asm__("FUN_0812510c");

private:
    int m_pad0[7];
    int m_28;
};

class CGISZoomZoom {
public:
    CGISZoomZoom *self() __asm__("FUN_081259d8");
    void set140(signed char value) __asm__("FUN_08125a48");

private:
    int m_pad0[35];
    signed char m_140;
};

class CGMapUpdateData {
public:
    void noop() __asm__("FUN_08126c6c");
};

class SMapviewerData_5 {
public:
    int value() const __asm__("FUN_08126d48");
};

class SMapviewerData_6 {
public:
    void noop() __asm__("FUN_081270d0");
    void set0(int value) __asm__("FUN_081270de");
    void *addr64() __asm__("FUN_081270ee");
    int get0() const __asm__("FUN_08127124");

private:
    int m_0;
    int m_pad0[15];
    int m_64;
};

class SMapviewerData_7 {
public:
    void noop() __asm__("FUN_08556f64");
};

class SMapviewerData_8 {
public:
    SMapviewerData_8 *self() __asm__("FUN_085d2264");
};

class CGNameColor {
public:
    void set0(int value) __asm__("FUN_08cf939e");

private:
    int m_0;
};

class SMapviewerData_9 {
public:
    void set24(int value) __asm__("FUN_08cfb654");

private:
    int m_pad0[6];
    int m_24;
};

class CGSurfaceQnx {
public:
    void set12(int value) __asm__("FUN_08d0682e");
    int get0() const __asm__("FUN_08d0683e");
    int get4() const __asm__("FUN_08d0684e");
    int get8() const __asm__("FUN_08d0685e");
    int get12() const __asm__("FUN_08d0686e");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SMapviewerData_10 {
public:
    void noop() __asm__("FUN_08d075c4");
    void noop_2() __asm__("FUN_08d075d2");
};

class SMapviewerData_11 {
public:
    int get48() const __asm__("FUN_08d07e28");

private:
    int m_pad0[12];
    int m_48;
};

class SMapviewerData_12 {
public:
    void *addr80() __asm__("FUN_08d09430");
    void noop() __asm__("FUN_08d09442");

private:
    int m_pad0[20];
    int m_80;
};

class SMapviewerData_13 {
public:
    int get0() const __asm__("FUN_08d0b414");
    void *addr4() __asm__("FUN_08d0b424");

private:
    int m_0;
    int m_4;
};

class CGTextureRegion {
public:
    void *addr4() __asm__("FUN_08d0b436");
    int get0() const __asm__("FUN_08d0b448");
    void set20(int value) __asm__("FUN_08d0b5dc");

private:
    int m_0;
    int m_4;
    int m_pad0[3];
    int m_20;
};

class SMapviewerRecord {
public:
    int value() const __asm__("FUN_08d0b51c");
};

class SMapviewerRecord_2 {
public:
    int get4() const __asm__("FUN_08d0b55a");

private:
    int m_pad0;
    int m_4;
};

class CGOpenGLValue {
public:
    void reset0() __asm__("FUN_08d0d4b8");

private:
    int m_0;
};

class CGSurface {
public:
    int get16() const __asm__("FUN_08d0ddd4");
    void set4(int value) __asm__("FUN_08d0dde4");

private:
    int m_pad0;
    int m_4;
    int m_pad1[2];
    int m_16;
};

class CGAGLBase {
public:
    int get4() const __asm__("FUN_08d0e040");
    int get12() const __asm__("FUN_08d0e108");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
};

class CGShadowImage {
public:
    void noop() __asm__("FUN_08d0e2d2");
};

class CGImage {
public:
    int get4() const __asm__("FUN_08d0f238");
    int get8() const __asm__("FUN_08d0f248");
    void set28(int value) __asm__("FUN_08d0f29e");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1[4];
    int m_28;
};

class SMapviewerData_14 {
public:
    void *addr4() __asm__("FUN_08d112bc");
    void *addr4_2() __asm__("FUN_08d112ce");
    int get0() const __asm__("FUN_08d112e0");

private:
    int m_0;
    int m_4;
};

class SMapviewerRecord_3 {
public:
    int get4() const __asm__("FUN_08d11306");

private:
    int m_pad0;
    int m_4;
};

class SMapviewerRecord_4 {
public:
    void set20(int value) __asm__("FUN_08d113b8");

private:
    int m_pad0[5];
    int m_20;
};

class SMapviewerData_15 {
public:
    int get56() const __asm__("FUN_08d12a18");

private:
    int m_pad0[14];
    int m_56;
};

class SMapviewerElement12 {
public:
    void noop() __asm__("FUN_08d13188");
};

class SMapviewerData_16 {
public:
    int get8() const __asm__("FUN_08d1c30c");

private:
    int m_pad0[2];
    int m_8;
};

class CGMapStyleFileMapper {
public:
    int get16() const __asm__("FUN_08d1fafc");
    int get8() const __asm__("FUN_08d1fdac");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
};

class SMapviewerData_17 {
public:
    SMapviewerData_17 *self() __asm__("FUN_08d20450");
};

class CGMapCompassNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d232a2");

private:
    int m_0;
};

class CGMapJVNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d24e0a");

private:
    int m_0;
};

class CGMapRGSNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d26296");

private:
    int m_0;
};

class CGMapIZNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d2756a");

private:
    int m_0;
};

class CGMap2DNotificationAttributes {
public:
    void reset0() __asm__("FUN_08d2d046");

private:
    int m_0;
};

class SMapviewerData_18 {
public:
    void *addr8() __asm__("FUN_08d30710");
    void *addr56() __asm__("FUN_08d30722");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[11];
    int m_56;
};

class CGMapMeasurePoint {
public:
    CGMapMeasurePoint *self() __asm__("FUN_08d30c80");
};

class SMapviewerData_19 {
public:
    int get40632() const __asm__("FUN_08d33d54");

private:
    int m_pad0[10158];
    int m_40632;
};

class SMapviewerData_20 {
public:
    void set40188(int value) __asm__("FUN_08d34368");

private:
    int m_pad0[10047];
    int m_40188;
};

class SMapviewerEntry6 {
public:
    void noop() __asm__("FUN_08d5ba1e");
};

class CGMapLayerWindow {
public:
    void noop() __asm__("FUN_08d5d0c8");
    void *addr16() __asm__("FUN_08d5d0d6");
    CGMapLayerWindow *self() __asm__("FUN_08d5d0e8");
    void set20(int value) __asm__("FUN_08d5d0f8");
    int get20() const __asm__("FUN_08d5d108");
    int get24() const __asm__("FUN_08d5d118");
    int get28() const __asm__("FUN_08d5d128");
    void set28(int value) __asm__("FUN_08d5d138");
    int get32() const __asm__("FUN_08d5d148");
    void set36(int value) __asm__("FUN_08d5d158");
    int get36() const __asm__("FUN_08d5d168");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class E0811280c {
public:
    int get52() const __asm__("FUN_08d65db0");
    int get60() const __asm__("FUN_08d65dc0");

private:
    int m_pad0[13];
    int m_52;
    int m_pad1;
    int m_60;
};

class CGMapRouteRange {
public:
    int get40() const __asm__("FUN_08d65f40");
    int get44() const __asm__("FUN_08d65f50");

private:
    int m_pad0[10];
    int m_40;
    int m_44;
};

class SMapviewerData_21 {
public:
    int get52() const __asm__("FUN_08d65f60");
    int get56() const __asm__("FUN_08d65f70");
    int get60() const __asm__("FUN_08d65f80");

private:
    int m_pad0[13];
    int m_52;
    int m_56;
    int m_60;
};

class SMapviewerData_22 {
public:
    int value() const __asm__("FUN_09256040");
    int value_2() const __asm__("FUN_09256052");
};

class IGTileLayer {
public:
    int value() const __asm__("FUN_0926833c");
};

class CGAreaUpdateMessage {
public:
    void set0(int value) __asm__("FUN_092687f4");

private:
    int m_0;
};

class CGMapStyleStreet {
public:
    int value() const __asm__("FUN_09269a36");
};

class CGMapLineFlags {
public:
    void noop() __asm__("FUN_0926a286");
};

class SMapviewerItem3 {
public:
    void noop() __asm__("FUN_09274366");
};

class SMapviewerPairEntry_2 {
public:
    void noop() __asm__("FUN_092743a6");
};

class CGMapPrimitiveSize {
public:
    void noop() __asm__("FUN_09278922");
};

class CGMapStyleRouteTraces {
public:
    int get12() const __asm__("FUN_0927ba30");

private:
    int m_pad0[3];
    int m_12;
};

class SMapviewerData_23 {
public:
    void set1292(int value) __asm__("FUN_09286770");
    void set1528(int value) __asm__("FUN_0928679c");

private:
    int m_pad0[323];
    int m_1292;
    int m_pad1[58];
    int m_1528;
};

class SMapviewerData_24 {
public:
    int set188() __asm__("FUN_0929bf3c");
    int reset188() __asm__("FUN_0929bf52");
    int get188() const __asm__("FUN_0929bf68");

private:
    int m_pad0[47];
    int m_188;
};

class SMapviewerData_25 {
public:
    int get20() const __asm__("FUN_0929dbb0");

private:
    int m_pad0[5];
    int m_20;
};

class SGGRColor {
public:
    void reset0() __asm__("FUN_092cf2e8");
    void set0(int value) __asm__("FUN_092cf2fa");

private:
    int m_0;
};

class CGGRTile {
public:
    void set320(int value) __asm__("FUN_092d063c");
    int get320() const __asm__("FUN_092d0650");

private:
    int m_pad0[80];
    int m_320;
};

class SMapviewerData_26 {
public:
    SMapviewerData_26 *self() __asm__("FUN_092d1cc0");
};

class CGGROpenGL {
public:
    void set1364(int value) __asm__("FUN_092d2d12");

private:
    int m_pad0[341];
    int m_1364;
};

class SMapviewerData_27 {
public:
    void set1160(int value) __asm__("FUN_092d4692");
    void set1352(int value) __asm__("FUN_092d4784");

private:
    int m_pad0[290];
    int m_1160;
    int m_pad1[47];
    int m_1352;
};

class CGGRBuildJob {
public:
    void set0(int value) __asm__("FUN_092d9afe");

private:
    int m_0;
};

class CGGlobeRenderer {
public:
    void set472(int value) __asm__("FUN_092e03c4");

private:
    int m_pad0[118];
    int m_472;
};

class SMapviewerData_28 {
public:
    int get40() const __asm__("FUN_092f2408");

private:
    int m_pad0[10];
    int m_40;
};

class SMapviewerData_29 {
public:
    void set4(int value) __asm__("FUN_092f305c");
    int get4() const __asm__("FUN_092f306c");

private:
    int m_pad0;
    int m_4;
};

class CGGRStripList {
public:
    int get28() const __asm__("FUN_092f30e8");
    void set36(int value) __asm__("FUN_092f30f8");
    int get36() const __asm__("FUN_092f3108");

private:
    int m_pad0[7];
    int m_28;
    int m_pad1;
    int m_36;
};

class CG25DRenderer2 {
public:
    int set4024() __asm__("FUN_093079fa");

private:
    int m_pad0[1006];
    int m_4024;
};

class SMapviewerData_30 {
public:
    void set572(int value) __asm__("FUN_0931b504");
    void set576(int value) __asm__("FUN_0931b518");
    void set588(int value) __asm__("FUN_0931b56c");
    void set592(int value) __asm__("FUN_0931b580");

private:
    int m_pad0[143];
    int m_572;
    int m_576;
    int m_pad1[2];
    int m_588;
    int m_592;
};

class SMapviewerData_31 {
public:
    void set820(int value) __asm__("FUN_0931bb78");

private:
    int m_pad0[205];
    int m_820;
};

class CG2DGroupMapObjectBaseData {
public:
    int get36() const __asm__("FUN_0931ebec");
    void *addr20() __asm__("FUN_0931ebfc");
    int get40() const __asm__("FUN_0931ec0e");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[3];
    int m_36;
    int m_40;
};

class CGGRImageInstanceGroup {
public:
    void reset40() __asm__("FUN_0931ec1e");

private:
    int m_pad0[10];
    int m_40;
};

class SMapviewerData_32 {
public:
    int get40() const __asm__("FUN_09320bb8");

private:
    int m_pad0[10];
    int m_40;
};

class CGGRMapFillStyle {
public:
    void noop() __asm__("FUN_09320f9e");
    CGGRMapFillStyle *self() __asm__("FUN_09320fac");
};

class CG2DBuffer {
public:
    void set0(int value) __asm__("FUN_09321084");

private:
    int m_0;
};

class CGTileAreas {
public:
    int get16() const __asm__("FUN_09323a20");

private:
    int m_pad0[4];
    int m_16;
};

class SMapviewerData_33 {
public:
    void *addr32() __asm__("FUN_09326d70");

private:
    int m_pad0[8];
    int m_32;
};

class SMapviewerData_34 {
public:
    void noop() __asm__("FUN_09329f18");
};

class CGGRBackendFlags {
public:
    void set0(int value) __asm__("FUN_093327dc");

private:
    int m_0;
};

class CGGlobeCamera {
public:
    void noop() __asm__("FUN_09334d18");
    void *addr16() __asm__("FUN_09334d26");
    void *addr64() __asm__("FUN_09334d38");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1[11];
    int m_64;
};

class SMapviewerData_35 {
public:
    void set580(int value) __asm__("FUN_09336d96");

private:
    int m_pad0[145];
    int m_580;
};

class CGGRRaster {
public:
    void noop() __asm__("FUN_0933e380");
    void noop_2() __asm__("FUN_0933e38e");
};

class SMapviewerData_36 {
public:
    SMapviewerData_36 *self() __asm__("FUN_09346de8");
};

class CGSurfaceTexture {
public:
    int get52() const __asm__("FUN_09349018");

private:
    int m_pad0[13];
    int m_52;
};

class CGTmcStreetEntry {
public:
    void noop() __asm__("FUN_09349f78");
};

class CGTmcEventEntry {
public:
    void noop() __asm__("FUN_0934a58e");
};

class SMapviewerData_37 {
public:
    int value() const __asm__("FUN_0935532c");
};

class CGAccessorMapEvent {
public:
    int get0() const __asm__("FUN_0935742c");

private:
    int m_0;
};

class SMapviewerData_38 {
public:
    int get16() const __asm__("FUN_0935af24");
    void set0(int value) __asm__("FUN_0935b0e8");
    int get0() const __asm__("FUN_0935b0f8");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
};

class SMapviewerData_39 {
public:
    void noop() __asm__("FUN_09363636");
};

class CGLineIterator {
public:
    void noop() __asm__("FUN_093c315a");
};

class CGRGraphicsStateBase {
public:
    void set4(int value) __asm__("FUN_093c5890");
    void noop() __asm__("FUN_093c58a0");
    int get8() const __asm__("FUN_093c58ae");
    void *addr28() __asm__("FUN_093c58be");
    int get4() const __asm__("FUN_093c58d0");
    int get24() const __asm__("FUN_093c5994");
    int get20() const __asm__("FUN_093c59a4");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1[2];
    int m_20;
    int m_24;
    int m_28;
};

class CG3DVertexNode {
public:
    int get12() const __asm__("FUN_093c5a00");

private:
    int m_pad0[3];
    int m_12;
};

class CG3DGeometryVertex {
public:
    void *addr8() __asm__("FUN_093c5a94");
    void *addr20() __asm__("FUN_093c5aa6");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[2];
    int m_20;
};

class CG3DPrimitiveNode {
public:
    void set4(int value) __asm__("FUN_093c5c98");
    int get12() const __asm__("FUN_093c5d88");
    int get8() const __asm__("FUN_093c5d98");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

class CG3DPrimitiveRange {
public:
    int get8() const __asm__("FUN_093c5e7c");
    int get4() const __asm__("FUN_093c5e8c");

private:
    int m_pad0;
    int m_4;
    int m_8;
};
void CComponentDataBaseBase::noop()
{
}

void CTmcMessageRulesBase::noop()
{
}

void SMapviewerData::noop()
{
}

void SMapviewerData_2::noop()
{
}

void CGMapJVRendererBase::noop()
{
}

void CGMapJVRendererBase::noop_2()
{
}

void CGMapJVRendererBase::noop_3()
{
}

void CG3dJVScene::noop()
{
}

void CG3dJVScene::noop_2()
{
}

void CG3dJVScene::noop_3()
{
}

void SMapviewerData_3::set12(int value)
{
    m_12 = value;
}

int CGDrawPoiState::get12() const
{
    return m_12;
}

void *CGDrawPoiState::addr16()
{
    return &m_16;
}

void *CGDrawPoiState::addr24()
{
    return &m_24;
}

void CGMapOverviewSettings::noop()
{
}

void CGMapOverviewSettings::noop_2()
{
}

CGMapViewInfo *CGMapViewInfo::self()
{
    return this;
}

void CGMapPoiInfo::noop()
{
}

int SMapviewerData_4::get0() const
{
    return m_0;
}

int SMapviewerData_4::get4() const
{
    return m_4;
}

SMapviewerData_4 *SMapviewerData_4::self()
{
    return this;
}

void CGMapCompassZoom::set28(int value)
{
    m_28 = value;
}

CGMapRgsZoom *CGMapRgsZoom::self()
{
    return this;
}

void CGMapRgsCtrl::set28(int value)
{
    m_28 = value;
}

CGMap2DViewport *CGMap2DViewport::self()
{
    return this;
}

void CGMap2DViewport::noop()
{
}

CGMapJctZoom *CGMapJctZoom::self()
{
    return this;
}

void CGMapJctZoom::set28(int value)
{
    m_28 = value;
}

CGISZoomZoom *CGISZoomZoom::self()
{
    return this;
}

void CGISZoomZoom::set140(signed char value)
{
    m_140 = value;
}

void CGMapUpdateData::noop()
{
}

int SMapviewerData_5::value() const
{
    return 0;
}

void SMapviewerData_6::noop()
{
}

void SMapviewerData_6::set0(int value)
{
    m_0 = value;
}

void *SMapviewerData_6::addr64()
{
    return &m_64;
}

int SMapviewerData_6::get0() const
{
    return m_0;
}

void SMapviewerData_7::noop()
{
}

SMapviewerData_8 *SMapviewerData_8::self()
{
    return this;
}

void CGNameColor::set0(int value)
{
    m_0 = value;
}

void SMapviewerData_9::set24(int value)
{
    m_24 = value;
}

void CGSurfaceQnx::set12(int value)
{
    m_12 = value;
}

int CGSurfaceQnx::get0() const
{
    return m_0;
}

int CGSurfaceQnx::get4() const
{
    return m_4;
}

int CGSurfaceQnx::get8() const
{
    return m_8;
}

int CGSurfaceQnx::get12() const
{
    return m_12;
}

void SMapviewerData_10::noop()
{
}

void SMapviewerData_10::noop_2()
{
}

int SMapviewerData_11::get48() const
{
    return m_48;
}

void *SMapviewerData_12::addr80()
{
    return &m_80;
}

void SMapviewerData_12::noop()
{
}

int SMapviewerData_13::get0() const
{
    return m_0;
}

void *SMapviewerData_13::addr4()
{
    return &m_4;
}

void *CGTextureRegion::addr4()
{
    return &m_4;
}

int CGTextureRegion::get0() const
{
    return m_0;
}

void CGTextureRegion::set20(int value)
{
    m_20 = value;
}

int SMapviewerRecord::value() const
{
    return 1;
}

int SMapviewerRecord_2::get4() const
{
    return m_4;
}

void CGOpenGLValue::reset0()
{
    m_0 = 0;
}

int CGSurface::get16() const
{
    return m_16;
}

void CGSurface::set4(int value)
{
    m_4 = value;
}

int CGAGLBase::get4() const
{
    return m_4;
}

int CGAGLBase::get12() const
{
    return m_12;
}

void CGShadowImage::noop()
{
}

int CGImage::get4() const
{
    return m_4;
}

int CGImage::get8() const
{
    return m_8;
}

void CGImage::set28(int value)
{
    m_28 = value;
}

void *SMapviewerData_14::addr4()
{
    return &m_4;
}

void *SMapviewerData_14::addr4_2()
{
    return &m_4;
}

int SMapviewerData_14::get0() const
{
    return m_0;
}

int SMapviewerRecord_3::get4() const
{
    return m_4;
}

void SMapviewerRecord_4::set20(int value)
{
    m_20 = value;
}

int SMapviewerData_15::get56() const
{
    return m_56;
}

void SMapviewerElement12::noop()
{
}

int SMapviewerData_16::get8() const
{
    return m_8;
}

int CGMapStyleFileMapper::get16() const
{
    return m_16;
}

int CGMapStyleFileMapper::get8() const
{
    return m_8;
}

SMapviewerData_17 *SMapviewerData_17::self()
{
    return this;
}

void CGMapCompassNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGMapJVNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGMapRGSNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGMapIZNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CGMap2DNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *SMapviewerData_18::addr8()
{
    return &m_8;
}

void *SMapviewerData_18::addr56()
{
    return &m_56;
}

CGMapMeasurePoint *CGMapMeasurePoint::self()
{
    return this;
}

int SMapviewerData_19::get40632() const
{
    return m_40632;
}

void SMapviewerData_20::set40188(int value)
{
    m_40188 = value;
}

void SMapviewerEntry6::noop()
{
}

void CGMapLayerWindow::noop()
{
}

void *CGMapLayerWindow::addr16()
{
    return &m_16;
}

CGMapLayerWindow *CGMapLayerWindow::self()
{
    return this;
}

void CGMapLayerWindow::set20(int value)
{
    m_20 = value;
}

int CGMapLayerWindow::get20() const
{
    return m_20;
}

int CGMapLayerWindow::get24() const
{
    return m_24;
}

int CGMapLayerWindow::get28() const
{
    return m_28;
}

void CGMapLayerWindow::set28(int value)
{
    m_28 = value;
}

int CGMapLayerWindow::get32() const
{
    return m_32;
}

void CGMapLayerWindow::set36(int value)
{
    m_36 = value;
}

int CGMapLayerWindow::get36() const
{
    return m_36;
}

int E0811280c::get52() const
{
    return m_52;
}

int E0811280c::get60() const
{
    return m_60;
}

int CGMapRouteRange::get40() const
{
    return m_40;
}

int CGMapRouteRange::get44() const
{
    return m_44;
}

int SMapviewerData_21::get52() const
{
    return m_52;
}

int SMapviewerData_21::get56() const
{
    return m_56;
}

int SMapviewerData_21::get60() const
{
    return m_60;
}

int SMapviewerData_22::value() const
{
    return 255;
}

int SMapviewerData_22::value_2() const
{
    return 0;
}

int IGTileLayer::value() const
{
    return 20080427;
}

void CGAreaUpdateMessage::set0(int value)
{
    m_0 = value;
}

int CGMapStyleStreet::value() const
{
    return 10;
}

void CGMapLineFlags::noop()
{
}

void SMapviewerItem3::noop()
{
}

void SMapviewerPairEntry_2::noop()
{
}

void CGMapPrimitiveSize::noop()
{
}

int CGMapStyleRouteTraces::get12() const
{
    return m_12;
}

void SMapviewerData_23::set1292(int value)
{
    m_1292 = value;
}

void SMapviewerData_23::set1528(int value)
{
    m_1528 = value;
}

int SMapviewerData_24::set188()
{
    m_188 = 1;
    return 188;
}

int SMapviewerData_24::reset188()
{
    m_188 = 0;
    return 188;
}

int SMapviewerData_24::get188() const
{
    return m_188;
}

int SMapviewerData_25::get20() const
{
    return m_20;
}

void SGGRColor::reset0()
{
    m_0 = 0;
}

void SGGRColor::set0(int value)
{
    m_0 = value;
}

void CGGRTile::set320(int value)
{
    m_320 = value;
}

int CGGRTile::get320() const
{
    return m_320;
}

SMapviewerData_26 *SMapviewerData_26::self()
{
    return this;
}

void CGGROpenGL::set1364(int value)
{
    m_1364 = value;
}

void SMapviewerData_27::set1160(int value)
{
    m_1160 = value;
}

void SMapviewerData_27::set1352(int value)
{
    m_1352 = value;
}

void CGGRBuildJob::set0(int value)
{
    m_0 = value;
}

void CGGlobeRenderer::set472(int value)
{
    m_472 = value;
}

int SMapviewerData_28::get40() const
{
    return m_40;
}

void SMapviewerData_29::set4(int value)
{
    m_4 = value;
}

int SMapviewerData_29::get4() const
{
    return m_4;
}

int CGGRStripList::get28() const
{
    return m_28;
}

void CGGRStripList::set36(int value)
{
    m_36 = value;
}

int CGGRStripList::get36() const
{
    return m_36;
}

int CG25DRenderer2::set4024()
{
    m_4024 = 1;
    return 4024;
}

void SMapviewerData_30::set572(int value)
{
    m_572 = value;
}

void SMapviewerData_30::set576(int value)
{
    m_576 = value;
}

void SMapviewerData_30::set588(int value)
{
    m_588 = value;
}

void SMapviewerData_30::set592(int value)
{
    m_592 = value;
}

void SMapviewerData_31::set820(int value)
{
    m_820 = value;
}

int CG2DGroupMapObjectBaseData::get36() const
{
    return m_36;
}

void *CG2DGroupMapObjectBaseData::addr20()
{
    return &m_20;
}

int CG2DGroupMapObjectBaseData::get40() const
{
    return m_40;
}

void CGGRImageInstanceGroup::reset40()
{
    m_40 = 0;
}

int SMapviewerData_32::get40() const
{
    return m_40;
}

void CGGRMapFillStyle::noop()
{
}

CGGRMapFillStyle *CGGRMapFillStyle::self()
{
    return this;
}

void CG2DBuffer::set0(int value)
{
    m_0 = value;
}

int CGTileAreas::get16() const
{
    return m_16;
}

void *SMapviewerData_33::addr32()
{
    return &m_32;
}

void SMapviewerData_34::noop()
{
}

void CGGRBackendFlags::set0(int value)
{
    m_0 = value;
}

void CGGlobeCamera::noop()
{
}

void *CGGlobeCamera::addr16()
{
    return &m_16;
}

void *CGGlobeCamera::addr64()
{
    return &m_64;
}

void SMapviewerData_35::set580(int value)
{
    m_580 = value;
}

void CGGRRaster::noop()
{
}

void CGGRRaster::noop_2()
{
}

SMapviewerData_36 *SMapviewerData_36::self()
{
    return this;
}

int CGSurfaceTexture::get52() const
{
    return m_52;
}

void CGTmcStreetEntry::noop()
{
}

void CGTmcEventEntry::noop()
{
}

int SMapviewerData_37::value() const
{
    return 0;
}

int CGAccessorMapEvent::get0() const
{
    return m_0;
}

int SMapviewerData_38::get16() const
{
    return m_16;
}

void SMapviewerData_38::set0(int value)
{
    m_0 = value;
}

int SMapviewerData_38::get0() const
{
    return m_0;
}

void SMapviewerData_39::noop()
{
}

void CGLineIterator::noop()
{
}

void CGRGraphicsStateBase::set4(int value)
{
    m_4 = value;
}

void CGRGraphicsStateBase::noop()
{
}

int CGRGraphicsStateBase::get8() const
{
    return m_8;
}

void *CGRGraphicsStateBase::addr28()
{
    return &m_28;
}

int CGRGraphicsStateBase::get4() const
{
    return m_4;
}

int CGRGraphicsStateBase::get24() const
{
    return m_24;
}

int CGRGraphicsStateBase::get20() const
{
    return m_20;
}

int CG3DVertexNode::get12() const
{
    return m_12;
}

void *CG3DGeometryVertex::addr8()
{
    return &m_8;
}

void *CG3DGeometryVertex::addr20()
{
    return &m_20;
}

void CG3DPrimitiveNode::set4(int value)
{
    m_4 = value;
}

int CG3DPrimitiveNode::get12() const
{
    return m_12;
}

int CG3DPrimitiveNode::get8() const
{
    return m_8;
}

int CG3DPrimitiveRange::get8() const
{
    return m_8;
}

int CG3DPrimitiveRange::get4() const
{
    return m_4;
}
