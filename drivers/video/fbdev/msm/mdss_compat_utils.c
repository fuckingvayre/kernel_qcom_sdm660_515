// SPDX-License-Identifier: GPL-2.0-only
/*
 * Copyright (c) 2013-2018, 2020, The Linux Foundation. All rights reserved.
 */

#include <linux/compat.h>
#include <linux/fb.h>

#include "mdss_fb.h"

int mdss_fb_compat_ioctl(struct fb_info *info, unsigned int cmd,
			 unsigned long arg)
{
	/*
	 * compat_alloc_user_space() and copy_in_user() were removed in 5.15.
	 * 64-bit userspace uses fb_ioctl directly.
	 */
	return -ENOTTY;
}
EXPORT_SYMBOL(mdss_fb_compat_ioctl);
