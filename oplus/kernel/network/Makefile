# SPDX-License-Identifier: GPL-2.0-only
ccflags-y += -I$(srctree)/$(src) -DQCOM_PLATFORM

obj-m += oplus_network_rf_cable_monitor.o
oplus_network_rf_cable_monitor-y := oplus_rf_cable_monitor/oplus_rf_cable_monitor.o

obj-m += oplus_network_oem_qmi.o
oplus_network_oem_qmi-y := oplus_network_oem_qmi/oem_qmi_client.o

obj-m += oplus_network_esim.o
oplus_network_esim-y := oplus_network_esim/oplus_network_esim.o

obj-m += oplus_network_sim_detect.o
oplus_network_sim_detect-y := oplus_network_sim_detect/sim_detect.o
