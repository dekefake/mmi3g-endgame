/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSdarsFilterRateMethod {
public:
    int m_0;
};

class CSdarsFilterPSIMethod {
public:
    int m_0;
};

class CSdarsServiceMappingMethod {
public:
    int m_0;
};

class CSdarsQualityFunction {
public:
    int m_0;
};

class CSdarsDataChannels {
public:
    int m_0;
};

class CSDARSTunerFblock {
public:
    CSdarsFilterRateMethod *filterRateMethod() __asm__("FUN_081fac7a");
    CSdarsFilterPSIMethod *filterPSIMethod() __asm__("FUN_081fac8e");
    CSdarsServiceMappingMethod *serviceMappingMethod() __asm__("FUN_081facb6");
    CSdarsQualityFunction *qualityFunction() __asm__("FUN_081facca");
    CSdarsDataChannels *dataChannels() __asm__("FUN_081facde");

private:
    int m_0[135];
    CSdarsFilterRateMethod m_filterRateMethod;
    int m_544[137];
    CSdarsFilterPSIMethod m_filterPSIMethod;
    int m_1096[259];
    CSdarsServiceMappingMethod m_serviceMappingMethod;
    int m_2136[142];
    CSdarsQualityFunction m_qualityFunction;
    int m_2708[393];
    CSdarsDataChannels m_dataChannels;
};

CSdarsFilterRateMethod *CSDARSTunerFblock::filterRateMethod()
{
    return &m_filterRateMethod;
}

CSdarsFilterPSIMethod *CSDARSTunerFblock::filterPSIMethod()
{
    return &m_filterPSIMethod;
}

CSdarsServiceMappingMethod *CSDARSTunerFblock::serviceMappingMethod()
{
    return &m_serviceMappingMethod;
}

CSdarsQualityFunction *CSDARSTunerFblock::qualityFunction()
{
    return &m_qualityFunction;
}

CSdarsDataChannels *CSDARSTunerFblock::dataChannels()
{
    return &m_dataChannels;
}
