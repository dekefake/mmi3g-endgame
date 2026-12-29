/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcSwitchFunction {
public:
    int m_0;
};

class CTmcFilterFunction {
public:
    int m_0;
};

class CTmcStationsFunction {
public:
    int m_0;
};

class CTmcDataFunction {
public:
    int m_0;
};

class CTmcStatusFunction {
public:
    int m_0;
};

class CTMCTunerFblock {
public:
    CTmcSwitchFunction *switchFunction() __asm__("FUN_081b8f80");
    CTmcFilterFunction *filterFunction() __asm__("FUN_081b8f94");
    CTmcStationsFunction *stationsFunction() __asm__("FUN_081b8fa8");
    CTmcDataFunction *dataFunction() __asm__("FUN_081b8fbc");
    CTmcStatusFunction *statusFunction() __asm__("FUN_081b8fd0");

private:
    int m_0[158];
    CTmcSwitchFunction m_switchFunction;
    int m_636[110];
    CTmcFilterFunction m_filterFunction;
    int m_1080[125];
    CTmcStationsFunction m_stationsFunction;
    int m_1584[133];
    CTmcDataFunction m_dataFunction;
    int m_2120[122];
    CTmcStatusFunction m_statusFunction;
};

CTmcSwitchFunction *CTMCTunerFblock::switchFunction()
{
    return &m_switchFunction;
}

CTmcFilterFunction *CTMCTunerFblock::filterFunction()
{
    return &m_filterFunction;
}

CTmcStationsFunction *CTMCTunerFblock::stationsFunction()
{
    return &m_stationsFunction;
}

CTmcDataFunction *CTMCTunerFblock::dataFunction()
{
    return &m_dataFunction;
}

CTmcStatusFunction *CTMCTunerFblock::statusFunction()
{
    return &m_statusFunction;
}
