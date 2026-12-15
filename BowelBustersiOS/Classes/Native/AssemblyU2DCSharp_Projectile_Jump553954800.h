#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>


#include "AssemblyU2DCSharp_Projectile_Parent93586280.h"
#include "UnityEngine_UnityEngine_Vector32243707580.h"
#include "UnityEngine_UnityEngine_Vector22243707579.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Projectile_Jump
struct  Projectile_Jump_t553954800  : public Projectile_Parent_t93586280
{
public:
	// UnityEngine.Vector3 Projectile_Jump::target
	Vector3_t2243707580  ___target_8;
	// UnityEngine.Vector2 Projectile_Jump::tempTarget
	Vector2_t2243707579  ___tempTarget_9;

public:
	inline static int32_t get_offset_of_target_8() { return static_cast<int32_t>(offsetof(Projectile_Jump_t553954800, ___target_8)); }
	inline Vector3_t2243707580  get_target_8() const { return ___target_8; }
	inline Vector3_t2243707580 * get_address_of_target_8() { return &___target_8; }
	inline void set_target_8(Vector3_t2243707580  value)
	{
		___target_8 = value;
	}

	inline static int32_t get_offset_of_tempTarget_9() { return static_cast<int32_t>(offsetof(Projectile_Jump_t553954800, ___tempTarget_9)); }
	inline Vector2_t2243707579  get_tempTarget_9() const { return ___tempTarget_9; }
	inline Vector2_t2243707579 * get_address_of_tempTarget_9() { return &___tempTarget_9; }
	inline void set_tempTarget_9(Vector2_t2243707579  value)
	{
		___tempTarget_9 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
