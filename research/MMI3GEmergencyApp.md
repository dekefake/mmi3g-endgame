# MMI3GEmergencyApp

EU, US and Basic build from `src/MMI3GEmergencyApp/` completely. The CN firmware has an older version. What matches is compiled
from the shared sources; the rest comes from the firmware file at build time through `tools/stockasm.py`
(`layout/MMI3GEmergencyApp.hnav-cn.stock`).

## Not in C++ yet (CN only)

| Part | Code |
|---|---:|
| `CEmergencySwdlDevCtrl` | 25 KB |
| zlib | 20 KB |
| `CASWDLEmergencySource` | 8 KB |
| `CEmergencyOnOffDevCtrl` | 7 KB |
| `CASWDLScriptManager` | 4.6 KB |
| `swdlRetries.cc`: an older way to retry | 3 KB |
| `HBSingleProcess` | 2.4 KB |
| `CEmergencyImageManager`, `CASWDLMountWorker`, `HBMemory`, `MMI3GEmergencyAppMain`, four functions of `CHBString` | |
