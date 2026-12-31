#ifndef ADBLINK_USB_OWNER_H
#define ADBLINK_USB_OWNER_H

#include <stddef.h>

static inline const char *usb_not_ours(unsigned vendor, int storage)
{
	if (vendor == 0x05ac)
		return "an Apple device";
	if (vendor == 0x0b95)
		return "an ASIX network adapter";
	return storage ? "mass storage" : NULL;
}

#endif
