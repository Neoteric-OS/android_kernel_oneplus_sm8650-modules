/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _AUDIO_COMPAT_73_H
#define _AUDIO_COMPAT_73_H
#define snd_soc_kcontrol_component(kc) ((struct snd_soc_component *)snd_kcontrol_chip(kc))
#define snd_soc_dapm_kcontrol_widget(kc) snd_soc_dapm_kcontrol_to_widget(kc)
#define snd_soc_component_get_dapm(c) snd_soc_component_to_dapm(c)
#define snd_soc_component_get_bias_level(c) snd_soc_dapm_get_bias_level(snd_soc_component_to_dapm(c))
#ifndef SND_SOC_DAIFMT_CBS_CFS
#define SND_SOC_DAIFMT_CBS_CFS SND_SOC_DAIFMT_CBC_CFC
#endif
#endif
