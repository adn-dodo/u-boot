/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Copyright (c) 2023 Yixun Lan <dlan@gentoo.org>
 *
 */

#ifndef __TH1520_LPI4A_H
#define __TH1520_LPI4A_H

#include <linux/sizes.h>

#define CFG_SYS_NS16550_CLK		100000000
#define CFG_SYS_SDRAM_BASE		0x00000000

#define UART_BASE	0xffe7014000
#define UART_REG_WIDTH  32

/* Environment options */

#define CFG_EXTRA_ENV_SETTINGS \
	"pxefile_addr_r=0x30000000\0" \
	"kernel_addr_r=0x31000000\0" \
	"ramdisk_addr_r=0x34000000\0" \
	"fdt_addr_r=0x40000000\0" \
	"aon_addr_r=0x80200000\0" \
	"aon_boot=echo Starting TH1520 AON E902...; rproc init; if load mmc 0:1 ${aon_addr_r} /licheepi-4a-aon.elf || load mmc 1:1 ${aon_addr_r} /licheepi-4a-aon.elf; then if rproc load 0 ${aon_addr_r} ${filesize}; then rproc start 0; fi; else echo AON firmware not found; fi\0" \
	"preboot=run aon_boot\0" \
	"PS1=[LPi4A]# \0"

#endif /* __TH1520_LPI4A_H */
