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
#include "UnityEngine_UnityEngine_Vector22243707579.h"
#include "UnityEngine_UnityEngine_Color2020392075.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Projectile_Parent
struct  Projectile_Parent_t93586280  : public MonoBehaviour_t1158329972
{
public:
	// System.Int32 Projectile_Parent::health
	int32_t ___health_2;
	// System.Single Projectile_Parent::speed
	float ___speed_3;
	// UnityEngine.Vector3 Projectile_Parent::target
	Vector3_t2243707580  ___target_4;
	// UnityEngine.Vector2 Projectile_Parent::tempTarget
	Vector2_t2243707579  ___tempTarget_5;
	// UnityEngine.GameObject Projectile_Parent::checker
	GameObject_t1756533147 * ___checker_6;
	// UnityEngine.Color Projectile_Parent::baseColor
	Color_t2020392075  ___baseColor_7;

public:
	inline static int32_t get_offset_of_health_2() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___health_2)); }
	inline int32_t get_health_2() const { return ___health_2; }
	inline int32_t* get_address_of_health_2() { return &___health_2; }
	inline void set_health_2(int32_t value)
	{
		___health_2 = value;
	}

	inline static int32_t get_offset_of_speed_3() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___speed_3)); }
	inline float get_speed_3() const { return ___speed_3; }
	inline float* get_address_of_speed_3() { return &___speed_3; }
	inline void set_speed_3(float value)
	{
		___speed_3 = value;
	}

	inline static int32_t get_offset_of_target_4() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___target_4)); }
	inline Vector3_t2243707580  get_target_4() const { return ___target_4; }
	inline Vector3_t2243707580 * get_address_of_target_4() { return &___target_4; }
	inline void set_target_4(Vector3_t2243707580  value)
	{
		___target_4 = value;
	}

	inline static int32_t get_offset_of_tempTarget_5() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___tempTarget_5)); }
	inline Vector2_t2243707579  get_tempTarget_5() const { return ___tempTarget_5; }
	inline Vector2_t2243707579 * get_address_of_tempTarget_5() { return &___tempTarget_5; }
	inline void set_tempTarget_5(Vector2_t2243707579  value)
	{
		___tempTarget_5 = value;
	}

	inline static int32_t get_offset_of_checker_6() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___checker_6)); }
	inline GameObject_t1756533147 * get_checker_6() const { return ___checker_6; }
	inline GameObject_t1756533147 ** get_address_of_checker_6() { return &___checker_6; }
	inline void set_checker_6(GameObject_t1756533147 * value)
	{
		___checker_6 = value;
		Il2CppCodeGenWriteBarrier(&___checker_6, value);
	}

	inline static int32_t get_offset_of_baseColor_7() { return static_cast<int32_t>(offsetof(Projectile_Parent_t93586280, ___baseColor_7)); }
	inline Color_t2020392075  get_baseColor_7() const { return ___baseColor_7; }
	inline Color_t2020392075 * get_address_of_baseColor_7() { return &___baseColor_7; }
	inline void set_baseColor_7(Color_t2020392075  value)
	{
		___baseColor_7 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
