#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// System.String
struct String_t;
// System.String[]
struct StringU5BU5D_t1642385972;
// UnityEngine.Transform
struct Transform_t3275118058;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// MainMenu
struct  MainMenu_t4009084430  : public MonoBehaviour_t1158329972
{
public:
	// System.String MainMenu::key
	String_t* ___key_2;
	// System.String MainMenu::ironKey
	String_t* ___ironKey_3;
	// System.Int32 MainMenu::highscore
	int32_t ___highscore_4;
	// System.Int32 MainMenu::ironHighscore
	int32_t ___ironHighscore_5;
	// System.String[] MainMenu::selStrings
	StringU5BU5D_t1642385972* ___selStrings_6;
	// System.Boolean MainMenu::GUIOn
	bool ___GUIOn_7;
	// UnityEngine.Transform MainMenu::scoreBox
	Transform_t3275118058 * ___scoreBox_8;
	// UnityEngine.Transform MainMenu::ironScoreBox
	Transform_t3275118058 * ___ironScoreBox_9;
	// UnityEngine.Transform MainMenu::loading_main
	Transform_t3275118058 * ___loading_main_10;
	// UnityEngine.Transform MainMenu::loading_ironMan
	Transform_t3275118058 * ___loading_ironMan_11;
	// UnityEngine.Transform MainMenu::mainButton
	Transform_t3275118058 * ___mainButton_12;
	// UnityEngine.Transform MainMenu::ironManButton
	Transform_t3275118058 * ___ironManButton_13;
	// UnityEngine.Transform MainMenu::howToButton
	Transform_t3275118058 * ___howToButton_14;
	// UnityEngine.Transform MainMenu::creditButton
	Transform_t3275118058 * ___creditButton_15;
	// UnityEngine.Transform MainMenu::quitButton
	Transform_t3275118058 * ___quitButton_16;

public:
	inline static int32_t get_offset_of_key_2() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___key_2)); }
	inline String_t* get_key_2() const { return ___key_2; }
	inline String_t** get_address_of_key_2() { return &___key_2; }
	inline void set_key_2(String_t* value)
	{
		___key_2 = value;
		Il2CppCodeGenWriteBarrier(&___key_2, value);
	}

	inline static int32_t get_offset_of_ironKey_3() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___ironKey_3)); }
	inline String_t* get_ironKey_3() const { return ___ironKey_3; }
	inline String_t** get_address_of_ironKey_3() { return &___ironKey_3; }
	inline void set_ironKey_3(String_t* value)
	{
		___ironKey_3 = value;
		Il2CppCodeGenWriteBarrier(&___ironKey_3, value);
	}

	inline static int32_t get_offset_of_highscore_4() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___highscore_4)); }
	inline int32_t get_highscore_4() const { return ___highscore_4; }
	inline int32_t* get_address_of_highscore_4() { return &___highscore_4; }
	inline void set_highscore_4(int32_t value)
	{
		___highscore_4 = value;
	}

	inline static int32_t get_offset_of_ironHighscore_5() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___ironHighscore_5)); }
	inline int32_t get_ironHighscore_5() const { return ___ironHighscore_5; }
	inline int32_t* get_address_of_ironHighscore_5() { return &___ironHighscore_5; }
	inline void set_ironHighscore_5(int32_t value)
	{
		___ironHighscore_5 = value;
	}

	inline static int32_t get_offset_of_selStrings_6() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___selStrings_6)); }
	inline StringU5BU5D_t1642385972* get_selStrings_6() const { return ___selStrings_6; }
	inline StringU5BU5D_t1642385972** get_address_of_selStrings_6() { return &___selStrings_6; }
	inline void set_selStrings_6(StringU5BU5D_t1642385972* value)
	{
		___selStrings_6 = value;
		Il2CppCodeGenWriteBarrier(&___selStrings_6, value);
	}

	inline static int32_t get_offset_of_GUIOn_7() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___GUIOn_7)); }
	inline bool get_GUIOn_7() const { return ___GUIOn_7; }
	inline bool* get_address_of_GUIOn_7() { return &___GUIOn_7; }
	inline void set_GUIOn_7(bool value)
	{
		___GUIOn_7 = value;
	}

	inline static int32_t get_offset_of_scoreBox_8() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___scoreBox_8)); }
	inline Transform_t3275118058 * get_scoreBox_8() const { return ___scoreBox_8; }
	inline Transform_t3275118058 ** get_address_of_scoreBox_8() { return &___scoreBox_8; }
	inline void set_scoreBox_8(Transform_t3275118058 * value)
	{
		___scoreBox_8 = value;
		Il2CppCodeGenWriteBarrier(&___scoreBox_8, value);
	}

	inline static int32_t get_offset_of_ironScoreBox_9() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___ironScoreBox_9)); }
	inline Transform_t3275118058 * get_ironScoreBox_9() const { return ___ironScoreBox_9; }
	inline Transform_t3275118058 ** get_address_of_ironScoreBox_9() { return &___ironScoreBox_9; }
	inline void set_ironScoreBox_9(Transform_t3275118058 * value)
	{
		___ironScoreBox_9 = value;
		Il2CppCodeGenWriteBarrier(&___ironScoreBox_9, value);
	}

	inline static int32_t get_offset_of_loading_main_10() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___loading_main_10)); }
	inline Transform_t3275118058 * get_loading_main_10() const { return ___loading_main_10; }
	inline Transform_t3275118058 ** get_address_of_loading_main_10() { return &___loading_main_10; }
	inline void set_loading_main_10(Transform_t3275118058 * value)
	{
		___loading_main_10 = value;
		Il2CppCodeGenWriteBarrier(&___loading_main_10, value);
	}

	inline static int32_t get_offset_of_loading_ironMan_11() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___loading_ironMan_11)); }
	inline Transform_t3275118058 * get_loading_ironMan_11() const { return ___loading_ironMan_11; }
	inline Transform_t3275118058 ** get_address_of_loading_ironMan_11() { return &___loading_ironMan_11; }
	inline void set_loading_ironMan_11(Transform_t3275118058 * value)
	{
		___loading_ironMan_11 = value;
		Il2CppCodeGenWriteBarrier(&___loading_ironMan_11, value);
	}

	inline static int32_t get_offset_of_mainButton_12() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___mainButton_12)); }
	inline Transform_t3275118058 * get_mainButton_12() const { return ___mainButton_12; }
	inline Transform_t3275118058 ** get_address_of_mainButton_12() { return &___mainButton_12; }
	inline void set_mainButton_12(Transform_t3275118058 * value)
	{
		___mainButton_12 = value;
		Il2CppCodeGenWriteBarrier(&___mainButton_12, value);
	}

	inline static int32_t get_offset_of_ironManButton_13() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___ironManButton_13)); }
	inline Transform_t3275118058 * get_ironManButton_13() const { return ___ironManButton_13; }
	inline Transform_t3275118058 ** get_address_of_ironManButton_13() { return &___ironManButton_13; }
	inline void set_ironManButton_13(Transform_t3275118058 * value)
	{
		___ironManButton_13 = value;
		Il2CppCodeGenWriteBarrier(&___ironManButton_13, value);
	}

	inline static int32_t get_offset_of_howToButton_14() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___howToButton_14)); }
	inline Transform_t3275118058 * get_howToButton_14() const { return ___howToButton_14; }
	inline Transform_t3275118058 ** get_address_of_howToButton_14() { return &___howToButton_14; }
	inline void set_howToButton_14(Transform_t3275118058 * value)
	{
		___howToButton_14 = value;
		Il2CppCodeGenWriteBarrier(&___howToButton_14, value);
	}

	inline static int32_t get_offset_of_creditButton_15() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___creditButton_15)); }
	inline Transform_t3275118058 * get_creditButton_15() const { return ___creditButton_15; }
	inline Transform_t3275118058 ** get_address_of_creditButton_15() { return &___creditButton_15; }
	inline void set_creditButton_15(Transform_t3275118058 * value)
	{
		___creditButton_15 = value;
		Il2CppCodeGenWriteBarrier(&___creditButton_15, value);
	}

	inline static int32_t get_offset_of_quitButton_16() { return static_cast<int32_t>(offsetof(MainMenu_t4009084430, ___quitButton_16)); }
	inline Transform_t3275118058 * get_quitButton_16() const { return ___quitButton_16; }
	inline Transform_t3275118058 ** get_address_of_quitButton_16() { return &___quitButton_16; }
	inline void set_quitButton_16(Transform_t3275118058 * value)
	{
		___quitButton_16 = value;
		Il2CppCodeGenWriteBarrier(&___quitButton_16, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
