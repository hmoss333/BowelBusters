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
// UnityEngine.GUISkin
struct GUISkin_t1436893342;
// System_LogicCheck
struct System_LogicCheck_t3556855836;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_Pause
struct  System_Pause_t545725424  : public MonoBehaviour_t1158329972
{
public:
	// System.Boolean System_Pause::isPaused
	bool ___isPaused_2;
	// UnityEngine.Transform System_Pause::pauseButton
	Transform_t3275118058 * ___pauseButton_3;
	// UnityEngine.Transform System_Pause::resumeButton
	Transform_t3275118058 * ___resumeButton_4;
	// UnityEngine.Transform System_Pause::mainMenuButton
	Transform_t3275118058 * ___mainMenuButton_5;
	// UnityEngine.Transform System_Pause::splat
	Transform_t3275118058 * ___splat_6;
	// UnityEngine.Transform System_Pause::loading
	Transform_t3275118058 * ___loading_7;
	// UnityEngine.GUISkin System_Pause::pauseSkin
	GUISkin_t1436893342 * ___pauseSkin_8;
	// System_LogicCheck System_Pause::logicCheck
	System_LogicCheck_t3556855836 * ___logicCheck_9;

public:
	inline static int32_t get_offset_of_isPaused_2() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___isPaused_2)); }
	inline bool get_isPaused_2() const { return ___isPaused_2; }
	inline bool* get_address_of_isPaused_2() { return &___isPaused_2; }
	inline void set_isPaused_2(bool value)
	{
		___isPaused_2 = value;
	}

	inline static int32_t get_offset_of_pauseButton_3() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___pauseButton_3)); }
	inline Transform_t3275118058 * get_pauseButton_3() const { return ___pauseButton_3; }
	inline Transform_t3275118058 ** get_address_of_pauseButton_3() { return &___pauseButton_3; }
	inline void set_pauseButton_3(Transform_t3275118058 * value)
	{
		___pauseButton_3 = value;
		Il2CppCodeGenWriteBarrier(&___pauseButton_3, value);
	}

	inline static int32_t get_offset_of_resumeButton_4() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___resumeButton_4)); }
	inline Transform_t3275118058 * get_resumeButton_4() const { return ___resumeButton_4; }
	inline Transform_t3275118058 ** get_address_of_resumeButton_4() { return &___resumeButton_4; }
	inline void set_resumeButton_4(Transform_t3275118058 * value)
	{
		___resumeButton_4 = value;
		Il2CppCodeGenWriteBarrier(&___resumeButton_4, value);
	}

	inline static int32_t get_offset_of_mainMenuButton_5() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___mainMenuButton_5)); }
	inline Transform_t3275118058 * get_mainMenuButton_5() const { return ___mainMenuButton_5; }
	inline Transform_t3275118058 ** get_address_of_mainMenuButton_5() { return &___mainMenuButton_5; }
	inline void set_mainMenuButton_5(Transform_t3275118058 * value)
	{
		___mainMenuButton_5 = value;
		Il2CppCodeGenWriteBarrier(&___mainMenuButton_5, value);
	}

	inline static int32_t get_offset_of_splat_6() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___splat_6)); }
	inline Transform_t3275118058 * get_splat_6() const { return ___splat_6; }
	inline Transform_t3275118058 ** get_address_of_splat_6() { return &___splat_6; }
	inline void set_splat_6(Transform_t3275118058 * value)
	{
		___splat_6 = value;
		Il2CppCodeGenWriteBarrier(&___splat_6, value);
	}

	inline static int32_t get_offset_of_loading_7() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___loading_7)); }
	inline Transform_t3275118058 * get_loading_7() const { return ___loading_7; }
	inline Transform_t3275118058 ** get_address_of_loading_7() { return &___loading_7; }
	inline void set_loading_7(Transform_t3275118058 * value)
	{
		___loading_7 = value;
		Il2CppCodeGenWriteBarrier(&___loading_7, value);
	}

	inline static int32_t get_offset_of_pauseSkin_8() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___pauseSkin_8)); }
	inline GUISkin_t1436893342 * get_pauseSkin_8() const { return ___pauseSkin_8; }
	inline GUISkin_t1436893342 ** get_address_of_pauseSkin_8() { return &___pauseSkin_8; }
	inline void set_pauseSkin_8(GUISkin_t1436893342 * value)
	{
		___pauseSkin_8 = value;
		Il2CppCodeGenWriteBarrier(&___pauseSkin_8, value);
	}

	inline static int32_t get_offset_of_logicCheck_9() { return static_cast<int32_t>(offsetof(System_Pause_t545725424, ___logicCheck_9)); }
	inline System_LogicCheck_t3556855836 * get_logicCheck_9() const { return ___logicCheck_9; }
	inline System_LogicCheck_t3556855836 ** get_address_of_logicCheck_9() { return &___logicCheck_9; }
	inline void set_logicCheck_9(System_LogicCheck_t3556855836 * value)
	{
		___logicCheck_9 = value;
		Il2CppCodeGenWriteBarrier(&___logicCheck_9, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
