/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z7smallerRKjS0_=0x09385ecc _Z8smallestRKjS0_S0_S0_=0x09385ee8 */
const unsigned &smaller(const unsigned &first, const unsigned &second);

const unsigned &smallest(const unsigned &first, const unsigned &second, const unsigned &third, const unsigned &fourth)
{
    return smaller(smaller(first, second), smaller(third, fourth));
}
