/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CHBMostDevice {
public:
    void remove() __asm__("FUN_08090184");

private:
    int m_data[47];
};

class CHBMostAddresses {
public:
    void resize(int count, const unsigned short &fill) __asm__("FUN_0806b6c8");
};

class CHBMOSTOverIPProxyDevice : public CHBMostDevice {
public:
    void remove() __asm__("FUN_08df31e4");

private:
    CHBMostAddresses m_addresses;
};

void CHBMOSTOverIPProxyDevice::remove()
{
    CHBMostDevice::remove();
    m_addresses.resize(0, 0);
}
