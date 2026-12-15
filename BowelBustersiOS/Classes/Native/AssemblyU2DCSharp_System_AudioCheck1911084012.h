#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.AudioClip
struct AudioClip_t1932558630;
// UnityEngine.AudioSource
struct AudioSource_t1135106623;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_AudioCheck
struct  System_AudioCheck_t1911084012  : public MonoBehaviour_t1158329972
{
public:
	// UnityEngine.AudioClip System_AudioCheck::spawnSound
	AudioClip_t1932558630 * ___spawnSound_2;
	// UnityEngine.AudioClip System_AudioCheck::deathSound
	AudioClip_t1932558630 * ___deathSound_3;
	// UnityEngine.AudioClip System_AudioCheck::missedSound
	AudioClip_t1932558630 * ___missedSound_4;
	// UnityEngine.AudioClip System_AudioCheck::victorySound
	AudioClip_t1932558630 * ___victorySound_5;
	// System.Single System_AudioCheck::volume
	float ___volume_6;
	// UnityEngine.AudioSource System_AudioCheck::audio
	AudioSource_t1135106623 * ___audio_7;

public:
	inline static int32_t get_offset_of_spawnSound_2() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___spawnSound_2)); }
	inline AudioClip_t1932558630 * get_spawnSound_2() const { return ___spawnSound_2; }
	inline AudioClip_t1932558630 ** get_address_of_spawnSound_2() { return &___spawnSound_2; }
	inline void set_spawnSound_2(AudioClip_t1932558630 * value)
	{
		___spawnSound_2 = value;
		Il2CppCodeGenWriteBarrier(&___spawnSound_2, value);
	}

	inline static int32_t get_offset_of_deathSound_3() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___deathSound_3)); }
	inline AudioClip_t1932558630 * get_deathSound_3() const { return ___deathSound_3; }
	inline AudioClip_t1932558630 ** get_address_of_deathSound_3() { return &___deathSound_3; }
	inline void set_deathSound_3(AudioClip_t1932558630 * value)
	{
		___deathSound_3 = value;
		Il2CppCodeGenWriteBarrier(&___deathSound_3, value);
	}

	inline static int32_t get_offset_of_missedSound_4() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___missedSound_4)); }
	inline AudioClip_t1932558630 * get_missedSound_4() const { return ___missedSound_4; }
	inline AudioClip_t1932558630 ** get_address_of_missedSound_4() { return &___missedSound_4; }
	inline void set_missedSound_4(AudioClip_t1932558630 * value)
	{
		___missedSound_4 = value;
		Il2CppCodeGenWriteBarrier(&___missedSound_4, value);
	}

	inline static int32_t get_offset_of_victorySound_5() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___victorySound_5)); }
	inline AudioClip_t1932558630 * get_victorySound_5() const { return ___victorySound_5; }
	inline AudioClip_t1932558630 ** get_address_of_victorySound_5() { return &___victorySound_5; }
	inline void set_victorySound_5(AudioClip_t1932558630 * value)
	{
		___victorySound_5 = value;
		Il2CppCodeGenWriteBarrier(&___victorySound_5, value);
	}

	inline static int32_t get_offset_of_volume_6() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___volume_6)); }
	inline float get_volume_6() const { return ___volume_6; }
	inline float* get_address_of_volume_6() { return &___volume_6; }
	inline void set_volume_6(float value)
	{
		___volume_6 = value;
	}

	inline static int32_t get_offset_of_audio_7() { return static_cast<int32_t>(offsetof(System_AudioCheck_t1911084012, ___audio_7)); }
	inline AudioSource_t1135106623 * get_audio_7() const { return ___audio_7; }
	inline AudioSource_t1135106623 ** get_address_of_audio_7() { return &___audio_7; }
	inline void set_audio_7(AudioSource_t1135106623 * value)
	{
		___audio_7 = value;
		Il2CppCodeGenWriteBarrier(&___audio_7, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
