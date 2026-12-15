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

#include "AssemblyU2DCSharp_Projectile_Parent93586280.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Projectile_Explode
struct  Projectile_Explode_t3278096499  : public Projectile_Parent_t93586280
{
public:
	// System.Int32 Projectile_Explode::explodeNum
	int32_t ___explodeNum_8;
	// UnityEngine.GameObject Projectile_Explode::prefab
	GameObject_t1756533147 * ___prefab_9;

public:
	inline static int32_t get_offset_of_explodeNum_8() { return static_cast<int32_t>(offsetof(Projectile_Explode_t3278096499, ___explodeNum_8)); }
	inline int32_t get_explodeNum_8() const { return ___explodeNum_8; }
	inline int32_t* get_address_of_explodeNum_8() { return &___explodeNum_8; }
	inline void set_explodeNum_8(int32_t value)
	{
		___explodeNum_8 = value;
	}

	inline static int32_t get_offset_of_prefab_9() { return static_cast<int32_t>(offsetof(Projectile_Explode_t3278096499, ___prefab_9)); }
	inline GameObject_t1756533147 * get_prefab_9() const { return ___prefab_9; }
	inline GameObject_t1756533147 ** get_address_of_prefab_9() { return &___prefab_9; }
	inline void set_prefab_9(GameObject_t1756533147 * value)
	{
		___prefab_9 = value;
		Il2CppCodeGenWriteBarrier(&___prefab_9, value);
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
