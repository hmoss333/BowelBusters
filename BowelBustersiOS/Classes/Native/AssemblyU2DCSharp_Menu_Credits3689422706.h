#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.Transform
struct Transform_t3275118058;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Menu_Credits
struct  Menu_Credits_t3689422706  : public MonoBehaviour_t1158329972
{
public:
	// UnityEngine.Transform Menu_Credits::loading
	Transform_t3275118058 * ___loading_2;
	// UnityEngine.Transform Menu_Credits::mainMenuButton
	Transform_t3275118058 * ___mainMenuButton_3;

public:
	inline static int32_t get_offset_of_loading_2() { return static_cast<int32_t>(offsetof(Menu_Credits_t3689422706, ___loading_2)); }
	inline Transform_t3275118058 * get_loading_2() const { return ___loading_2; }
	inline Transform_t3275118058 ** get_address_of_loading_2() { return &___loading_2; }
	inline void set_loading_2(Transform_t3275118058 * value)
	{
		___loading_2 = value;
		Il2CppCodeGenWriteBarrier(&___loading_2, value);
	}

	inline static int32_t get_offset_of_mainMenuButton_3() { return static_cast<int32_t>(offsetof(Menu_Credits_t3689422706, ___mainMenuButton_3)); }
	inline Transform_t3275118058 * get_mainMenuButton_3() const { return ___mainMenuButton_3; }
	inline Transform_t3275118058 ** get_address_of_mainMenuButton_3() { return &___mainMenuButton_3; }
	inline void set_mainMenuButton_3(Transform_t3275118058 * value)
	{
		___mainMenuButton_3 = value;
		Il2CppCodeGenWriteBarrier(&___mainMenuButton_3, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
