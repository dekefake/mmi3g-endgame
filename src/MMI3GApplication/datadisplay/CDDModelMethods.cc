/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDDAttribute {
public:
    int m_0;
};

class CDDVersion {
public:
    int m_0;
};

class CDDFrameRequest {
public:
    int m_0;
};

class CDDProperty {
public:
    int m_0;
};

class CDDFBlockProxy {
public:
    CDDVersion *version() __asm__("FUN_09203e82");
    CDDFrameRequest *frameRequest() __asm__("FUN_09203e96");
    CDDProperty *frameStatus() __asm__("FUN_09203eaa");
    CDDProperty *maneuverProperty() __asm__("FUN_09203ed2");
    CDDProperty *styleProperty() __asm__("FUN_09203f22");

    int m_0[153];
    CDDVersion m_version;
    int m_616[177];
    CDDFrameRequest m_frameRequest;
    int m_1328[123];
    CDDProperty m_frameStatus;
    int m_1824[235];
    CDDProperty m_maneuverProperty;
    int m_2768[481];
    CDDProperty m_styleProperty;
};

class CDDModel {
public:
    CDDAttribute *activeFrame() __asm__("FUN_09203ebe");
    CDDAttribute *attr3ee6() __asm__("FUN_09203ee6");
    CDDAttribute *attr3efa() __asm__("FUN_09203efa");
    CDDAttribute *attr3f0e() __asm__("FUN_09203f0e");
    CDDAttribute *attr3f36() __asm__("FUN_09203f36");
    CDDAttribute *attr3f4a() __asm__("FUN_09203f4a");
    CDDAttribute *attr3f5e() __asm__("FUN_09203f5e");
    CDDAttribute *txBufferFreeElements() __asm__("FUN_09203f72");

    int m_0[579];
    CDDAttribute m_activeFrame;
    int m_2320[240];
    CDDAttribute m_attr3ee6;
    int m_3284[111];
    CDDAttribute m_attr3efa;
    int m_3732[105];
    CDDAttribute m_attr3f0e;
    int m_4156[246];
    CDDAttribute m_attr3f36;
    int m_5144[117];
    CDDAttribute m_attr3f4a;
    int m_5616[139];
    CDDAttribute m_attr3f5e;
    int m_6176[123];
    CDDAttribute m_txBufferFreeElements;
};

CDDVersion *CDDFBlockProxy::version()
{
    return &m_version;
}

CDDFrameRequest *CDDFBlockProxy::frameRequest()
{
    return &m_frameRequest;
}

CDDProperty *CDDFBlockProxy::frameStatus()
{
    return &m_frameStatus;
}

CDDAttribute *CDDModel::activeFrame()
{
    return &m_activeFrame;
}

CDDProperty *CDDFBlockProxy::maneuverProperty()
{
    return &m_maneuverProperty;
}

CDDAttribute *CDDModel::attr3ee6()
{
    return &m_attr3ee6;
}

CDDAttribute *CDDModel::attr3efa()
{
    return &m_attr3efa;
}

CDDAttribute *CDDModel::attr3f0e()
{
    return &m_attr3f0e;
}

CDDProperty *CDDFBlockProxy::styleProperty()
{
    return &m_styleProperty;
}

CDDAttribute *CDDModel::attr3f36()
{
    return &m_attr3f36;
}

CDDAttribute *CDDModel::attr3f4a()
{
    return &m_attr3f4a;
}

CDDAttribute *CDDModel::attr3f5e()
{
    return &m_attr3f5e;
}

CDDAttribute *CDDModel::txBufferFreeElements()
{
    return &m_txBufferFreeElements;
}
