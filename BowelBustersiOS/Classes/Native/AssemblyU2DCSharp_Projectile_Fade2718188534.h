#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.SpriteRenderer
struct SpriteRenderer_t1209076198;

#include "AssemblyU2DCSharp_Projectile_Parent93586280.h"
#include "UnityEngine_UnityEngine_Color2020392075.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Projectile_Fade
struct  Projectile_Fade_t2718188534  : public Projectile_Parent_t93586280
{
public:
	// System.Single Projectile_Fade::fadeSpeed
	float ___fadeSpeed_8;
	// System.Boolean Projectile_Fade::fading
	bool ___fading_9;
	// UnityEngine.SpriteRenderer Projectile_Fade::spRend
	SpriteRenderer_t1209076198 * ___spRend_10;
	// UnityEngine.Color Projectile_Fade::color
	Color_t2020392075  ___color_11;

public:
	inline static int32_t get_offset_of_fadeSpeed_8() { return static_cast<int32_t>(offsetof(Projectile_Fade_t2718188534, ___fadeSpeed_8)); }
	inline float get_fadeSpeed_8() const { return ___fadeSpeed_8; }
	inline float* get_address_of_fadeSpeed_8() { return &___fadeSpeed_8; }
	inline void set_fadeSpeed_8(float value)
	{
		___fadeSpeed_8 = value;
	}

	inline static int32_t get_offset_of_fading_9() { return static_cast<int32_t>(offsetof(Projectile_Fade_t2718188534, ___fading_9)); }
	inline bool get_fading_9() const { return ___fading_9; }
	inline bool* get_address_of_fading_9() { return &___fading_9; }
	inline void set_fading_9(bool value)
	{
		___fading_9 = value;
	}

	inline static int32_t get_offset_of_spRend_10() { return static_cast<int32_t>(offsetof(Projectile_Fade_t2718188534, ___spRend_10)); }
	inline SpriteRenderer_t1209076198 * get_spRend_10() const { return ___spRend_10; }
	inline SpriteRenderer_t1209076198 ** get_address_of_spRend_10() { return &___spRend_10; }
	inline void set_spRend_10(SpriteRenderer_t1209076198 * value)
	{
		___spRend_10 = value;
		Il2CppCodeGenWriteBarrier(&___spRend_10, value);
	}

	inline static int32_t get_offset_of_color_11() { return static_cast<int32_t>(offsetof(Projectile_Fade_t2718188534, ___color_11)); }
	inline Color_t2020392075  get_color_11() const { return ___color_11; }
	inline Color_t2020392075 * get_address_of_color_11() { return &___color_11; }
	inline void set_color_11(Color_t2020392075  value)
	{
		___color_11 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
