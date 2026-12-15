#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.GameObject[]
struct GameObjectU5BU5D_t3057952154;
// System_AudioCheck
struct System_AudioCheck_t1911084012;
// System_LogicCheck
struct System_LogicCheck_t3556855836;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"
#include "AssemblyU2DCSharp_System_Instantiator_CREATE_STATE2191024709.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_Instantiator
struct  System_Instantiator_t2564501986  : public MonoBehaviour_t1158329972
{
public:
	// UnityEngine.GameObject[] System_Instantiator::poopArray
	GameObjectU5BU5D_t3057952154* ___poopArray_2;
	// System.Int32 System_Instantiator::poopNum
	int32_t ___poopNum_3;
	// System.Int32 System_Instantiator::maxPoopType
	int32_t ___maxPoopType_4;
	// UnityEngine.GameObject[] System_Instantiator::bossPoopArray
	GameObjectU5BU5D_t3057952154* ___bossPoopArray_5;
	// System.Single System_Instantiator::waitTime
	float ___waitTime_6;
	// System.Single System_Instantiator::createTime
	float ___createTime_7;
	// System.Single System_Instantiator::progressTime
	float ___progressTime_8;
	// System.Int32 System_Instantiator::progressNum
	int32_t ___progressNum_9;
	// System_Instantiator/CREATE_STATE System_Instantiator::states
	int32_t ___states_10;
	// System.Single System_Instantiator::lastSpawn
	float ___lastSpawn_11;
	// System.Boolean System_Instantiator::bossFight
	bool ___bossFight_12;
	// System_AudioCheck System_Instantiator::audioChecker
	System_AudioCheck_t1911084012 * ___audioChecker_13;
	// System_LogicCheck System_Instantiator::logicChecker
	System_LogicCheck_t3556855836 * ___logicChecker_14;

public:
	inline static int32_t get_offset_of_poopArray_2() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___poopArray_2)); }
	inline GameObjectU5BU5D_t3057952154* get_poopArray_2() const { return ___poopArray_2; }
	inline GameObjectU5BU5D_t3057952154** get_address_of_poopArray_2() { return &___poopArray_2; }
	inline void set_poopArray_2(GameObjectU5BU5D_t3057952154* value)
	{
		___poopArray_2 = value;
		Il2CppCodeGenWriteBarrier(&___poopArray_2, value);
	}

	inline static int32_t get_offset_of_poopNum_3() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___poopNum_3)); }
	inline int32_t get_poopNum_3() const { return ___poopNum_3; }
	inline int32_t* get_address_of_poopNum_3() { return &___poopNum_3; }
	inline void set_poopNum_3(int32_t value)
	{
		___poopNum_3 = value;
	}

	inline static int32_t get_offset_of_maxPoopType_4() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___maxPoopType_4)); }
	inline int32_t get_maxPoopType_4() const { return ___maxPoopType_4; }
	inline int32_t* get_address_of_maxPoopType_4() { return &___maxPoopType_4; }
	inline void set_maxPoopType_4(int32_t value)
	{
		___maxPoopType_4 = value;
	}

	inline static int32_t get_offset_of_bossPoopArray_5() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___bossPoopArray_5)); }
	inline GameObjectU5BU5D_t3057952154* get_bossPoopArray_5() const { return ___bossPoopArray_5; }
	inline GameObjectU5BU5D_t3057952154** get_address_of_bossPoopArray_5() { return &___bossPoopArray_5; }
	inline void set_bossPoopArray_5(GameObjectU5BU5D_t3057952154* value)
	{
		___bossPoopArray_5 = value;
		Il2CppCodeGenWriteBarrier(&___bossPoopArray_5, value);
	}

	inline static int32_t get_offset_of_waitTime_6() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___waitTime_6)); }
	inline float get_waitTime_6() const { return ___waitTime_6; }
	inline float* get_address_of_waitTime_6() { return &___waitTime_6; }
	inline void set_waitTime_6(float value)
	{
		___waitTime_6 = value;
	}

	inline static int32_t get_offset_of_createTime_7() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___createTime_7)); }
	inline float get_createTime_7() const { return ___createTime_7; }
	inline float* get_address_of_createTime_7() { return &___createTime_7; }
	inline void set_createTime_7(float value)
	{
		___createTime_7 = value;
	}

	inline static int32_t get_offset_of_progressTime_8() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___progressTime_8)); }
	inline float get_progressTime_8() const { return ___progressTime_8; }
	inline float* get_address_of_progressTime_8() { return &___progressTime_8; }
	inline void set_progressTime_8(float value)
	{
		___progressTime_8 = value;
	}

	inline static int32_t get_offset_of_progressNum_9() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___progressNum_9)); }
	inline int32_t get_progressNum_9() const { return ___progressNum_9; }
	inline int32_t* get_address_of_progressNum_9() { return &___progressNum_9; }
	inline void set_progressNum_9(int32_t value)
	{
		___progressNum_9 = value;
	}

	inline static int32_t get_offset_of_states_10() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___states_10)); }
	inline int32_t get_states_10() const { return ___states_10; }
	inline int32_t* get_address_of_states_10() { return &___states_10; }
	inline void set_states_10(int32_t value)
	{
		___states_10 = value;
	}

	inline static int32_t get_offset_of_lastSpawn_11() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___lastSpawn_11)); }
	inline float get_lastSpawn_11() const { return ___lastSpawn_11; }
	inline float* get_address_of_lastSpawn_11() { return &___lastSpawn_11; }
	inline void set_lastSpawn_11(float value)
	{
		___lastSpawn_11 = value;
	}

	inline static int32_t get_offset_of_bossFight_12() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___bossFight_12)); }
	inline bool get_bossFight_12() const { return ___bossFight_12; }
	inline bool* get_address_of_bossFight_12() { return &___bossFight_12; }
	inline void set_bossFight_12(bool value)
	{
		___bossFight_12 = value;
	}

	inline static int32_t get_offset_of_audioChecker_13() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___audioChecker_13)); }
	inline System_AudioCheck_t1911084012 * get_audioChecker_13() const { return ___audioChecker_13; }
	inline System_AudioCheck_t1911084012 ** get_address_of_audioChecker_13() { return &___audioChecker_13; }
	inline void set_audioChecker_13(System_AudioCheck_t1911084012 * value)
	{
		___audioChecker_13 = value;
		Il2CppCodeGenWriteBarrier(&___audioChecker_13, value);
	}

	inline static int32_t get_offset_of_logicChecker_14() { return static_cast<int32_t>(offsetof(System_Instantiator_t2564501986, ___logicChecker_14)); }
	inline System_LogicCheck_t3556855836 * get_logicChecker_14() const { return ___logicChecker_14; }
	inline System_LogicCheck_t3556855836 ** get_address_of_logicChecker_14() { return &___logicChecker_14; }
	inline void set_logicChecker_14(System_LogicCheck_t3556855836 * value)
	{
		___logicChecker_14 = value;
		Il2CppCodeGenWriteBarrier(&___logicChecker_14, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
