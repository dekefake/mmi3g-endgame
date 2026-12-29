/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z13getSatellitesv=0x08ee0cb0 _ZN15CSensorProvider10getGpsDataEP16CSensorGpsRecord=0x08ef0a1c _ZN16CSensorGpsWriter5writeEPK14CSensorGpsDataP16CSensorGpsRecord=0x09380c08 */
class CSensorGpsData;
class CSensorGpsRecord;

const CSensorGpsData *getSatellites();

class CSensorGpsWriter {
public:
    int write(const CSensorGpsData *data, CSensorGpsRecord *record);
};

class CSensorProvider {
public:
    int getGpsData(CSensorGpsRecord *record);

private:
    int m_0[142];
    CSensorGpsWriter m_writer;
};

int CSensorProvider::getGpsData(CSensorGpsRecord *record)
{
    const CSensorGpsData *data = getSatellites();
    return m_writer.write(data, record);
}
