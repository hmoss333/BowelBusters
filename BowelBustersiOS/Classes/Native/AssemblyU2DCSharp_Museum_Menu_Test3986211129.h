#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>

// UnityEngine.GameObject
struct GameObject_t1756533147;

#include "UnityEngine_UnityEngine_MonoBehaviour1158329972.h"
#include "UnityEngine_UnityEngine_Vector32243707580.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Museum_Menu_Test
struct  Museum_Menu_Test_t3986211129  : public MonoBehaviour_t1158329972
{
public:
	// UnityEngine.Vector3 Museum_Menu_Test::startPosition
	Vector3_t2243707580  ___startPosition_2;
	// UnityEngine.Vector3 Museum_Menu_Test::endPosition
	Vector3_t2243707580  ___endPosition_3;
	// UnityEngine.GameObject Museum_Menu_Test::museumBase
	GameObject_t1756533147 * ___museumBase_4;
	// UnityEngine.Vector3 Museum_Menu_Test::tempPos
	Vector3_t2243707580  ___tempPos_5;

public:
	inline static int32_t get_offset_of_startPosition_2() { return static_cast<int32_t>(offsetof(Museum_Menu_Test_t3986211129, ___startPosition_2)); }
	inline Vector3_t2243707580  get_startPosition_2() const { return ___startPosition_2; }
	inline Vector3_t2243707580 * get_address_of_startPosition_2() { return &___startPosition_2; }
	inline void set_startPosition_2(Vector3_t2243707580  value)
	{
		___startPosition_2 = value;
	}

	inline static int32_t get_offset_of_endPosition_3() { return static_cast<int32_t>(offsetof(Museum_Menu_Test_t3986211129, ___endPosition_3)); }
	inline Vector3_t2243707580  get_endPosition_3() const { return ___endPosition_3; }
	inline Vector3_t2243707580 * get_address_of_endPosition_3() { return &___endPosition_3; }
	inline void set_endPosition_3(Vector3_t2243707580  value)
	{
		___endPosition_3 = value;
	}

	inline static int32_t get_offset_of_museumBase_4() { return static_cast<int32_t>(offsetof(Museum_Menu_Test_t3986211129, ___museumBase_4)); }
	inline GameObject_t1756533147 * get_museumBase_4() const { return ___museumBase_4; }
	inline GameObject_t1756533147 ** get_address_of_museumBase_4() { return &___museumBase_4; }
	inline void set_museumBase_4(GameObject_t1756533147 * value)
	{
		___museumBase_4 = value;
		Il2CppCodeGenWriteBarrier(&___museumBase_4, value);
	}

	inline static int32_t get_offset_of_tempPos_5() { return static_cast<int32_t>(offsetof(Museum_Menu_Test_t3986211129, ___tempPos_5)); }
	inline Vector3_t2243707580  get_tempPos_5() const { return ___tempPos_5; }
	inline Vector3_t2243707580 * get_address_of_tempPos_5() { return &___tempPos_5; }
	inline void set_tempPos_5(Vector3_t2243707580  value)
	{
		___tempPos_5 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
