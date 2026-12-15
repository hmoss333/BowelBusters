#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.UI.Text
struct Text_t356221433;
// UnityEngine.GameObject
struct GameObject_t1756533147;
// System_AudioCheck
struct System_AudioCheck_t1911084012;
// System_Instantiator
struct System_Instantiator_t2564501986;
// System.String
struct String_t;
// UnityEngine.Transform
struct Transform_t3275118058;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"
#include "AssemblyU2DCSharp_System_LogicCheck_GAME_STATE1918127501.h"
#include "UnityEngine_UnityEngine_Vector22243707579.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System_LogicCheck
struct  System_LogicCheck_t3556855836  : public MonoBehaviour_t1158329972
{
public:
	// System.Boolean System_LogicCheck::ironMan
	bool ___ironMan_2;
	// System.Int32 System_LogicCheck::score
	int32_t ___score_3;
	// UnityEngine.UI.Text System_LogicCheck::scoreGUI
	Text_t356221433 * ___scoreGUI_4;
	// UnityEngine.GameObject System_LogicCheck::returnButton
	GameObject_t1756533147 * ___returnButton_5;
	// System.Int32 System_LogicCheck::checkAmount
	int32_t ___checkAmount_6;
	// System.Single System_LogicCheck::loseTime
	float ___loseTime_7;
	// System.Boolean System_LogicCheck::lost
	bool ___lost_8;
	// System.Boolean System_LogicCheck::screenEmpty
	bool ___screenEmpty_9;
	// System_LogicCheck/GAME_STATE System_LogicCheck::states
	int32_t ___states_10;
	// System_AudioCheck System_LogicCheck::audioChecker
	System_AudioCheck_t1911084012 * ___audioChecker_11;
	// System_Instantiator System_LogicCheck::instantiator
	System_Instantiator_t2564501986 * ___instantiator_12;
	// System.Int32 System_LogicCheck::scoreCheck
	int32_t ___scoreCheck_13;
	// System.String System_LogicCheck::key
	String_t* ___key_14;
	// System.String System_LogicCheck::ironKey
	String_t* ___ironKey_15;
	// System.String System_LogicCheck::pNum
	String_t* ___pNum_16;
	// System.String System_LogicCheck::cTime
	String_t* ___cTime_17;
	// System.String System_LogicCheck::progNum
	String_t* ___progNum_18;
	// System.String System_LogicCheck::maxType
	String_t* ___maxType_19;
	// UnityEngine.Transform System_LogicCheck::healthBar
	Transform_t3275118058 * ___healthBar_20;
	// UnityEngine.Transform System_LogicCheck::health1
	Transform_t3275118058 * ___health1_21;
	// UnityEngine.UI.Text System_LogicCheck::healthNum
	Text_t356221433 * ___healthNum_22;
	// UnityEngine.Transform System_LogicCheck::DogHead
	Transform_t3275118058 * ___DogHead_23;
	// UnityEngine.Transform System_LogicCheck::DogBody
	Transform_t3275118058 * ___DogBody_24;
	// UnityEngine.Transform System_LogicCheck::DogTail
	Transform_t3275118058 * ___DogTail_25;
	// UnityEngine.Vector2 System_LogicCheck::dogHeadOrigin
	Vector2_t2243707579  ___dogHeadOrigin_26;
	// UnityEngine.Vector2 System_LogicCheck::dogBodyOrigin
	Vector2_t2243707579  ___dogBodyOrigin_27;
	// UnityEngine.Vector2 System_LogicCheck::dogTailOrigin
	Vector2_t2243707579  ___dogTailOrigin_28;
	// System.Boolean System_LogicCheck::isPaused
	bool ___isPaused_29;

public:
	inline static int32_t get_offset_of_ironMan_2() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___ironMan_2)); }
	inline bool get_ironMan_2() const { return ___ironMan_2; }
	inline bool* get_address_of_ironMan_2() { return &___ironMan_2; }
	inline void set_ironMan_2(bool value)
	{
		___ironMan_2 = value;
	}

	inline static int32_t get_offset_of_score_3() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___score_3)); }
	inline int32_t get_score_3() const { return ___score_3; }
	inline int32_t* get_address_of_score_3() { return &___score_3; }
	inline void set_score_3(int32_t value)
	{
		___score_3 = value;
	}

	inline static int32_t get_offset_of_scoreGUI_4() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___scoreGUI_4)); }
	inline Text_t356221433 * get_scoreGUI_4() const { return ___scoreGUI_4; }
	inline Text_t356221433 ** get_address_of_scoreGUI_4() { return &___scoreGUI_4; }
	inline void set_scoreGUI_4(Text_t356221433 * value)
	{
		___scoreGUI_4 = value;
		Il2CppCodeGenWriteBarrier(&___scoreGUI_4, value);
	}

	inline static int32_t get_offset_of_returnButton_5() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___returnButton_5)); }
	inline GameObject_t1756533147 * get_returnButton_5() const { return ___returnButton_5; }
	inline GameObject_t1756533147 ** get_address_of_returnButton_5() { return &___returnButton_5; }
	inline void set_returnButton_5(GameObject_t1756533147 * value)
	{
		___returnButton_5 = value;
		Il2CppCodeGenWriteBarrier(&___returnButton_5, value);
	}

	inline static int32_t get_offset_of_checkAmount_6() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___checkAmount_6)); }
	inline int32_t get_checkAmount_6() const { return ___checkAmount_6; }
	inline int32_t* get_address_of_checkAmount_6() { return &___checkAmount_6; }
	inline void set_checkAmount_6(int32_t value)
	{
		___checkAmount_6 = value;
	}

	inline static int32_t get_offset_of_loseTime_7() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___loseTime_7)); }
	inline float get_loseTime_7() const { return ___loseTime_7; }
	inline float* get_address_of_loseTime_7() { return &___loseTime_7; }
	inline void set_loseTime_7(float value)
	{
		___loseTime_7 = value;
	}

	inline static int32_t get_offset_of_lost_8() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___lost_8)); }
	inline bool get_lost_8() const { return ___lost_8; }
	inline bool* get_address_of_lost_8() { return &___lost_8; }
	inline void set_lost_8(bool value)
	{
		___lost_8 = value;
	}

	inline static int32_t get_offset_of_screenEmpty_9() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___screenEmpty_9)); }
	inline bool get_screenEmpty_9() const { return ___screenEmpty_9; }
	inline bool* get_address_of_screenEmpty_9() { return &___screenEmpty_9; }
	inline void set_screenEmpty_9(bool value)
	{
		___screenEmpty_9 = value;
	}

	inline static int32_t get_offset_of_states_10() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___states_10)); }
	inline int32_t get_states_10() const { return ___states_10; }
	inline int32_t* get_address_of_states_10() { return &___states_10; }
	inline void set_states_10(int32_t value)
	{
		___states_10 = value;
	}

	inline static int32_t get_offset_of_audioChecker_11() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___audioChecker_11)); }
	inline System_AudioCheck_t1911084012 * get_audioChecker_11() const { return ___audioChecker_11; }
	inline System_AudioCheck_t1911084012 ** get_address_of_audioChecker_11() { return &___audioChecker_11; }
	inline void set_audioChecker_11(System_AudioCheck_t1911084012 * value)
	{
		___audioChecker_11 = value;
		Il2CppCodeGenWriteBarrier(&___audioChecker_11, value);
	}

	inline static int32_t get_offset_of_instantiator_12() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___instantiator_12)); }
	inline System_Instantiator_t2564501986 * get_instantiator_12() const { return ___instantiator_12; }
	inline System_Instantiator_t2564501986 ** get_address_of_instantiator_12() { return &___instantiator_12; }
	inline void set_instantiator_12(System_Instantiator_t2564501986 * value)
	{
		___instantiator_12 = value;
		Il2CppCodeGenWriteBarrier(&___instantiator_12, value);
	}

	inline static int32_t get_offset_of_scoreCheck_13() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___scoreCheck_13)); }
	inline int32_t get_scoreCheck_13() const { return ___scoreCheck_13; }
	inline int32_t* get_address_of_scoreCheck_13() { return &___scoreCheck_13; }
	inline void set_scoreCheck_13(int32_t value)
	{
		___scoreCheck_13 = value;
	}

	inline static int32_t get_offset_of_key_14() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___key_14)); }
	inline String_t* get_key_14() const { return ___key_14; }
	inline String_t** get_address_of_key_14() { return &___key_14; }
	inline void set_key_14(String_t* value)
	{
		___key_14 = value;
		Il2CppCodeGenWriteBarrier(&___key_14, value);
	}

	inline static int32_t get_offset_of_ironKey_15() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___ironKey_15)); }
	inline String_t* get_ironKey_15() const { return ___ironKey_15; }
	inline String_t** get_address_of_ironKey_15() { return &___ironKey_15; }
	inline void set_ironKey_15(String_t* value)
	{
		___ironKey_15 = value;
		Il2CppCodeGenWriteBarrier(&___ironKey_15, value);
	}

	inline static int32_t get_offset_of_pNum_16() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___pNum_16)); }
	inline String_t* get_pNum_16() const { return ___pNum_16; }
	inline String_t** get_address_of_pNum_16() { return &___pNum_16; }
	inline void set_pNum_16(String_t* value)
	{
		___pNum_16 = value;
		Il2CppCodeGenWriteBarrier(&___pNum_16, value);
	}

	inline static int32_t get_offset_of_cTime_17() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___cTime_17)); }
	inline String_t* get_cTime_17() const { return ___cTime_17; }
	inline String_t** get_address_of_cTime_17() { return &___cTime_17; }
	inline void set_cTime_17(String_t* value)
	{
		___cTime_17 = value;
		Il2CppCodeGenWriteBarrier(&___cTime_17, value);
	}

	inline static int32_t get_offset_of_progNum_18() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___progNum_18)); }
	inline String_t* get_progNum_18() const { return ___progNum_18; }
	inline String_t** get_address_of_progNum_18() { return &___progNum_18; }
	inline void set_progNum_18(String_t* value)
	{
		___progNum_18 = value;
		Il2CppCodeGenWriteBarrier(&___progNum_18, value);
	}

	inline static int32_t get_offset_of_maxType_19() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___maxType_19)); }
	inline String_t* get_maxType_19() const { return ___maxType_19; }
	inline String_t** get_address_of_maxType_19() { return &___maxType_19; }
	inline void set_maxType_19(String_t* value)
	{
		___maxType_19 = value;
		Il2CppCodeGenWriteBarrier(&___maxType_19, value);
	}

	inline static int32_t get_offset_of_healthBar_20() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___healthBar_20)); }
	inline Transform_t3275118058 * get_healthBar_20() const { return ___healthBar_20; }
	inline Transform_t3275118058 ** get_address_of_healthBar_20() { return &___healthBar_20; }
	inline void set_healthBar_20(Transform_t3275118058 * value)
	{
		___healthBar_20 = value;
		Il2CppCodeGenWriteBarrier(&___healthBar_20, value);
	}

	inline static int32_t get_offset_of_health1_21() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___health1_21)); }
	inline Transform_t3275118058 * get_health1_21() const { return ___health1_21; }
	inline Transform_t3275118058 ** get_address_of_health1_21() { return &___health1_21; }
	inline void set_health1_21(Transform_t3275118058 * value)
	{
		___health1_21 = value;
		Il2CppCodeGenWriteBarrier(&___health1_21, value);
	}

	inline static int32_t get_offset_of_healthNum_22() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___healthNum_22)); }
	inline Text_t356221433 * get_healthNum_22() const { return ___healthNum_22; }
	inline Text_t356221433 ** get_address_of_healthNum_22() { return &___healthNum_22; }
	inline void set_healthNum_22(Text_t356221433 * value)
	{
		___healthNum_22 = value;
		Il2CppCodeGenWriteBarrier(&___healthNum_22, value);
	}

	inline static int32_t get_offset_of_DogHead_23() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___DogHead_23)); }
	inline Transform_t3275118058 * get_DogHead_23() const { return ___DogHead_23; }
	inline Transform_t3275118058 ** get_address_of_DogHead_23() { return &___DogHead_23; }
	inline void set_DogHead_23(Transform_t3275118058 * value)
	{
		___DogHead_23 = value;
		Il2CppCodeGenWriteBarrier(&___DogHead_23, value);
	}

	inline static int32_t get_offset_of_DogBody_24() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___DogBody_24)); }
	inline Transform_t3275118058 * get_DogBody_24() const { return ___DogBody_24; }
	inline Transform_t3275118058 ** get_address_of_DogBody_24() { return &___DogBody_24; }
	inline void set_DogBody_24(Transform_t3275118058 * value)
	{
		___DogBody_24 = value;
		Il2CppCodeGenWriteBarrier(&___DogBody_24, value);
	}

	inline static int32_t get_offset_of_DogTail_25() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___DogTail_25)); }
	inline Transform_t3275118058 * get_DogTail_25() const { return ___DogTail_25; }
	inline Transform_t3275118058 ** get_address_of_DogTail_25() { return &___DogTail_25; }
	inline void set_DogTail_25(Transform_t3275118058 * value)
	{
		___DogTail_25 = value;
		Il2CppCodeGenWriteBarrier(&___DogTail_25, value);
	}

	inline static int32_t get_offset_of_dogHeadOrigin_26() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___dogHeadOrigin_26)); }
	inline Vector2_t2243707579  get_dogHeadOrigin_26() const { return ___dogHeadOrigin_26; }
	inline Vector2_t2243707579 * get_address_of_dogHeadOrigin_26() { return &___dogHeadOrigin_26; }
	inline void set_dogHeadOrigin_26(Vector2_t2243707579  value)
	{
		___dogHeadOrigin_26 = value;
	}

	inline static int32_t get_offset_of_dogBodyOrigin_27() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___dogBodyOrigin_27)); }
	inline Vector2_t2243707579  get_dogBodyOrigin_27() const { return ___dogBodyOrigin_27; }
	inline Vector2_t2243707579 * get_address_of_dogBodyOrigin_27() { return &___dogBodyOrigin_27; }
	inline void set_dogBodyOrigin_27(Vector2_t2243707579  value)
	{
		___dogBodyOrigin_27 = value;
	}

	inline static int32_t get_offset_of_dogTailOrigin_28() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___dogTailOrigin_28)); }
	inline Vector2_t2243707579  get_dogTailOrigin_28() const { return ___dogTailOrigin_28; }
	inline Vector2_t2243707579 * get_address_of_dogTailOrigin_28() { return &___dogTailOrigin_28; }
	inline void set_dogTailOrigin_28(Vector2_t2243707579  value)
	{
		___dogTailOrigin_28 = value;
	}

	inline static int32_t get_offset_of_isPaused_29() { return static_cast<int32_t>(offsetof(System_LogicCheck_t3556855836, ___isPaused_29)); }
	inline bool get_isPaused_29() const { return ___isPaused_29; }
	inline bool* get_address_of_isPaused_29() { return &___isPaused_29; }
	inline void set_isPaused_29(bool value)
	{
		___isPaused_29 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
