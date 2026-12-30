/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09267254 _GLOBAL__I_constructorTrace=0x09267238 _Z41__static_initialization_and_destruction_0ii=0x09266ffc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN16CTileIGTileLayerC1Ev=0x09262a18 _ZN16CTileIGTileLayerD1Ev=0x09262a3c collectTilesInAreaTrace=0x09d83b08 constructorTrace=0x09d83b44 getTilesInAreaTrace=0x09d83b2c getTilesTrace=0x09d83ae4 processEventTrace=0x09d83af0 setDummyTilesInAreaTrace=0x09d83b14 setTilesInAreaTrace=0x09d83b20 sortTilesTrace=0x09d83ad8 stopUpdateTrace=0x09d83b38 tileIGTileLayer=0x09d83ac8 tileUpdateTerminatedTrace=0x09d83acc tileUpdateTrace=0x09d83afc */
#include "CHBTraceInfo.h"

class CTileIGTileLayer {
public:
    CTileIGTileLayer();
    ~CTileIGTileLayer();

private:
    int m_data;
};

extern const char constructorTraceName[] __asm__("s_099fa324");
extern const char stopUpdateTraceName[] __asm__("s_099fa354");
extern const char getTilesInAreaTraceName[] __asm__("s_099fa380");
extern const char setTilesInAreaTraceName[] __asm__("s_099fa3b0");
extern const char setDummyTilesInAreaTraceName[] __asm__("s_099fa3e0");
extern const char collectTilesInAreaTraceName[] __asm__("s_099fa418");
extern const char tileUpdateTraceName[] __asm__("s_099fa44c");
extern const char processEventTraceName[] __asm__("s_099fa478");
extern const char getTilesTraceName[] __asm__("s_099fa4a8");
extern const char sortTilesTraceName[] __asm__("s_099fa4d4");
extern const char tileUpdateTerminatedTraceName[] __asm__("s_099fa500");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo stopUpdateTrace(stopUpdateTraceName);
CHBTraceInfo getTilesInAreaTrace(getTilesInAreaTraceName);
CHBTraceInfo setTilesInAreaTrace(setTilesInAreaTraceName);
CHBTraceInfo setDummyTilesInAreaTrace(setDummyTilesInAreaTraceName);
CHBTraceInfo collectTilesInAreaTrace(collectTilesInAreaTraceName);
CHBTraceInfo tileUpdateTrace(tileUpdateTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo getTilesTrace(getTilesTraceName);
CHBTraceInfo sortTilesTrace(sortTilesTraceName);
CHBTraceInfo tileUpdateTerminatedTrace(tileUpdateTerminatedTraceName);
CTileIGTileLayer tileIGTileLayer;
