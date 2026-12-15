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

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_PlayerPrefs
struct  System_PlayerPrefs_t1619552713  : public MonoBehaviour_t1158329972
{
public:
	// System_LogicCheck System_PlayerPrefs::logicCheck
	System_LogicCheck_t3556855836 * ___logicCheck_2;
	// System.Boolean System_PlayerPrefs::gameOver
	bool ___gameOver_3;

public:
	inline static int32_t get_offset_of_logicCheck_2() { return static_cast<int32_t>(offsetof(System_PlayerPrefs_t1619552713, ___logicCheck_2)); }
	inline System_LogicCheck_t3556855836 * get_logicCheck_2() const { return ___logicCheck_2; }
	inline System_LogicCheck_t3556855836 ** get_address_of_logicCheck_2() { return &___logicCheck_2; }
	inline void set_logicCheck_2(System_LogicCheck_t3556855836 * value)
	{
		___logicCheck_2 = value;
		Il2CppCodeGenWriteBarrier(&___logicCheck_2, value);
	}

	inline static int32_t get_offset_of_gameOver_3() { return static_cast<int32_t>(offsetof(System_PlayerPrefs_t1619552713, ___gameOver_3)); }
	inline bool get_gameOver_3() const { return ___gameOver_3; }
	inline bool* get_address_of_gameOver_3() { return &___gameOver_3; }
	inline void set_gameOver_3(bool value)
	{
		___gameOver_3 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
