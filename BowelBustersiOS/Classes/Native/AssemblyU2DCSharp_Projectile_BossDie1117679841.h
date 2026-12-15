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
#include "UnityEngine_UnityEngine_Vector32243707580.h"
#include "UnityEngine_UnityEngine_Vector22243707579.h"

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// Projectile_BossDie
struct  Projectile_BossDie_t1117679841  : public Projectile_Parent_t93586280
{
public:
	// System.Int32 Projectile_BossDie::explodeNum
	int32_t ___explodeNum_8;
	// UnityEngine.GameObject Projectile_BossDie::prefab
	GameObject_t1756533147 * ___prefab_9;
	// System.Boolean Projectile_BossDie::lastStage
	bool ___lastStage_10;
	// UnityEngine.GameObject Projectile_BossDie::instantiator
	GameObject_t1756533147 * ___instantiator_11;
	// UnityEngine.Vector3 Projectile_BossDie::target
	Vector3_t2243707580  ___target_12;
	// UnityEngine.Vector2 Projectile_BossDie::tempTarget
	Vector2_t2243707579  ___tempTarget_13;

public:
	inline static int32_t get_offset_of_explodeNum_8() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___explodeNum_8)); }
	inline int32_t get_explodeNum_8() const { return ___explodeNum_8; }
	inline int32_t* get_address_of_explodeNum_8() { return &___explodeNum_8; }
	inline void set_explodeNum_8(int32_t value)
	{
		___explodeNum_8 = value;
	}

	inline static int32_t get_offset_of_prefab_9() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___prefab_9)); }
	inline GameObject_t1756533147 * get_prefab_9() const { return ___prefab_9; }
	inline GameObject_t1756533147 ** get_address_of_prefab_9() { return &___prefab_9; }
	inline void set_prefab_9(GameObject_t1756533147 * value)
	{
		___prefab_9 = value;
		Il2CppCodeGenWriteBarrier(&___prefab_9, value);
	}

	inline static int32_t get_offset_of_lastStage_10() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___lastStage_10)); }
	inline bool get_lastStage_10() const { return ___lastStage_10; }
	inline bool* get_address_of_lastStage_10() { return &___lastStage_10; }
	inline void set_lastStage_10(bool value)
	{
		___lastStage_10 = value;
	}

	inline static int32_t get_offset_of_instantiator_11() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___instantiator_11)); }
	inline GameObject_t1756533147 * get_instantiator_11() const { return ___instantiator_11; }
	inline GameObject_t1756533147 ** get_address_of_instantiator_11() { return &___instantiator_11; }
	inline void set_instantiator_11(GameObject_t1756533147 * value)
	{
		___instantiator_11 = value;
		Il2CppCodeGenWriteBarrier(&___instantiator_11, value);
	}

	inline static int32_t get_offset_of_target_12() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___target_12)); }
	inline Vector3_t2243707580  get_target_12() const { return ___target_12; }
	inline Vector3_t2243707580 * get_address_of_target_12() { return &___target_12; }
	inline void set_target_12(Vector3_t2243707580  value)
	{
		___target_12 = value;
	}

	inline static int32_t get_offset_of_tempTarget_13() { return static_cast<int32_t>(offsetof(Projectile_BossDie_t1117679841, ___tempTarget_13)); }
	inline Vector2_t2243707579  get_tempTarget_13() const { return ___tempTarget_13; }
	inline Vector2_t2243707579 * get_address_of_tempTarget_13() { return &___tempTarget_13; }
	inline void set_tempTarget_13(Vector2_t2243707579  value)
	{
		___tempTarget_13 = value;
	}
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
