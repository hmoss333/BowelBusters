#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// System_LogicCheck
struct System_LogicCheck_t3556855836;
// UnityEngine.SpriteRenderer
struct SpriteRenderer_t1209076198;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"
#include "UnityEngine_UnityEngine_Color2020392075.h"
#include "AssemblyU2DCSharp_System_Smudge_SMUDGE_STATE540292327.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_Smudge
struct  System_Smudge_t3224281265  : public MonoBehaviour_t1158329972
{
public:
	// System.Single System_Smudge::fadeTime
	float ___fadeTime_2;
	// System_LogicCheck System_Smudge::systemLogic
	System_LogicCheck_t3556855836 * ___systemLogic_3;
	// UnityEngine.SpriteRenderer System_Smudge::sRend
	SpriteRenderer_t1209076198 * ___sRend_4;
	// UnityEngine.Color System_Smudge::defaultColor
	Color_t2020392075  ___defaultColor_5;
	// System_Smudge/SMUDGE_STATE System_Smudge::states
	int32_t ___states_6;

public:
	inline static int32_t get_offset_of_fadeTime_2() { return static_cast<int32_t>(offsetof(System_Smudge_t3224281265, ___fadeTime_2)); }
	inline float get_fadeTime_2() const { return ___fadeTime_2; }
	inline float* get_address_of_fadeTime_2() { return &___fadeTime_2; }
	inline void set_fadeTime_2(float value)
	{
		___fadeTime_2 = value;
	}

	inline static int32_t get_offset_of_systemLogic_3() { return static_cast<int32_t>(offsetof(System_Smudge_t3224281265, ___systemLogic_3)); }
	inline System_LogicCheck_t3556855836 * get_systemLogic_3() const { return ___systemLogic_3; }
	inline System_LogicCheck_t3556855836 ** get_address_of_systemLogic_3() { return &___systemLogic_3; }
	inline void set_systemLogic_3(System_LogicCheck_t3556855836 * value)
	{
		___systemLogic_3 = value;
		Il2CppCodeGenWriteBarrier(&___systemLogic_3, value);
	}

	inline static int32_t get_offset_of_sRend_4() { return static_cast<int32_t>(offsetof(System_Smudge_t3224281265, ___sRend_4)); }
	inline SpriteRenderer_t1209076198 * get_sRend_4() const { return ___sRend_4; }
	inline SpriteRenderer_t1209076198 ** get_address_of_sRend_4() { return &___sRend_4; }
	inline void set_sRend_4(SpriteRenderer_t1209076198 * value)
	{
		___sRend_4 = value;
		Il2CppCodeGenWriteBarrier(&___sRend_4, value);
	}

	inline static int32_t get_offset_of_defaultColor_5() { return static_cast<int32_t>(offsetof(System_Smudge_t3224281265, ___defaultColor_5)); }
	inline Color_t2020392075  get_defaultColor_5() const { return ___defaultColor_5; }
	inline Color_t2020392075 * get_address_of_defaultColor_5() { return &___defaultColor_5; }
	inline void set_defaultColor_5(Color_t2020392075  value)
	{
		___defaultColor_5 = value;
	}

	inline static int32_t get_offset_of_states_6() { return static_cast<int32_t>(offsetof(System_Smudge_t3224281265, ___states_6)); }
	inline int32_t get_states_6() const { return ___states_6; }
	inline int32_t* get_address_of_states_6() { return &___states_6; }
	inline void set_states_6(int32_t value)
	{
		___states_6 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
