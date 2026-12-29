/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCarBits {
	int pad[4];
	unsigned int count;
};

const unsigned char *carBitsData(const SCarBits *b) __asm__("FUN_0807d964");

bool carMatchKeyBit(void *self, unsigned int idx, const SCarBits *bits) __asm__("FUN_0885a508");
bool carMatchKeyBit(void *self, unsigned int idx, const SCarBits *bits)
{
	bool r = false;
	if (bits->count * 8 > idx && ((carBitsData(bits)[idx >> 3] >> (idx & 7)) & 1))
		r = true;
	return r;
}

bool carRangeAllowedBit(void *self, unsigned int idx, const SCarBits *bits) __asm__("FUN_0887794c");
bool carRangeAllowedBit(void *self, unsigned int idx, const SCarBits *bits)
{
	bool r = false;
	if (bits->count * 8 > idx && ((carBitsData(bits)[idx >> 3] >> (idx & 7)) & 1))
		r = true;
	return r;
}
