# SPDX-License-Identifier: GPL-2.0-only
ccflags-y += -I$(srctree)/$(src) \
	-I$(srctree)/../sm8650-modules/oplus/kernel/touchpanel/oplus_touchscreen_v2 \
	-I$(srctree)/../sm8650-modules/oplus/kernel/touchpanel/oplus_touchscreen_v2/touchpanel_notify \
	-DQCOM_PLATFORM \
	-DCONFIG_OPLUS_FINGERPRINT_GKI_ENABLE \
	-DCONFIG_TOUCHPANEL_NOTIFY

obj-m += oplus_bsp_uff_fp_driver.o
oplus_bsp_uff_fp_driver-y := \
	fp_driver.o \
	fp_platform.o \
	fingerprint_event.o \
	fp_health.o \
	fp_netlink.o \
	fp_fault_inject.o
