/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Copyright (c) 2023 Yixun Lan <dlan@gentoo.org>
 * Copyright (c) 2026 Thomas Perrot <thomas.perrot@bootlin.com>
 */

#ifndef __BEAGLEV_AHEAD_H
#define __BEAGLEV_AHEAD_H

#include <linux/sizes.h>

#define CFG_SYS_NS16550_CLK		100000000
#define CFG_SYS_SDRAM_BASE		0x00000000

/* Environment options */

#define CFG_EXTRA_ENV_SETTINGS \
	"aon_addr_r=0x80200000\0" \
	"aon_boot=echo Starting TH1520 AON E902...; " \
		"rproc init; " \
		"if load mmc 1:1 ${aon_addr_r} /beaglev-ahead-aon.elf || " \
		"load mmc 0:1 ${aon_addr_r} /beaglev-ahead-aon.elf; then " \
			"if rproc load 0 ${aon_addr_r} ${filesize}; then " \
				"rproc start 0; " \
			"fi; " \
		"else echo AON firmware not found; fi\0" \
	"preboot=run aon_boot\0" \
	"PS1=[BeagleV-Ahead]# \0"

#endif /* __BEAGLEV_AHEAD_H */
