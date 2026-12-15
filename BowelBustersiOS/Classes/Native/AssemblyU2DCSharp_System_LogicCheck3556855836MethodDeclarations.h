#pragma once

#include "il2cpp-config.h"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif

#include <stdint.h>
#include <assert.h>
#include <exception>

// System_LogicCheck
struct System_LogicCheck_t3556855836;
// System.Collections.IEnumerator
struct IEnumerator_t1466026749;

#include "codegen/il2cpp-codegen.h"

// System.Void System_LogicCheck::.ctor()
extern "C"  void System_LogicCheck__ctor_m2065070933 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::Start()
extern "C"  void System_LogicCheck_Start_m1245376653 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::Update()
extern "C"  void System_LogicCheck_Update_m163824458 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::Missed(System.Int32)
extern "C"  void System_LogicCheck_Missed_m402552361 (System_LogicCheck_t3556855836 * __this, int32_t ___num0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::Score(System.Int32)
extern "C"  void System_LogicCheck_Score_m1658138216 (System_LogicCheck_t3556855836 * __this, int32_t ___num0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Int32 System_LogicCheck::GetScore()
extern "C"  int32_t System_LogicCheck_GetScore_m1545018021 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Collections.IEnumerator System_LogicCheck::CreateFSM()
extern "C"  Il2CppObject * System_LogicCheck_CreateFSM_m2254142479 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Collections.IEnumerator System_LogicCheck::PLAY()
extern "C"  Il2CppObject * System_LogicCheck_PLAY_m801558123 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Collections.IEnumerator System_LogicCheck::LOSE()
extern "C"  Il2CppObject * System_LogicCheck_LOSE_m1008716126 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Collections.IEnumerator System_LogicCheck::IDLE()
extern "C"  Il2CppObject * System_LogicCheck_IDLE_m4273395035 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::DogHeadAnimate(System.Single)
extern "C"  void System_LogicCheck_DogHeadAnimate_m3075818363 (System_LogicCheck_t3556855836 * __this, float ___floatStrength0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::DogBodyAnimate(System.Single)
extern "C"  void System_LogicCheck_DogBodyAnimate_m2248804311 (System_LogicCheck_t3556855836 * __this, float ___floatStrength0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::DogTailAnimate(System.Single)
extern "C"  void System_LogicCheck_DogTailAnimate_m1825805747 (System_LogicCheck_t3556855836 * __this, float ___floatStrength0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::SetVariables()
extern "C"  void System_LogicCheck_SetVariables_m1908154462 (System_LogicCheck_t3556855836 * __this, const MethodInfo* method) IL2CPP_METHOD_ATTR;
// System.Void System_LogicCheck::SetHighscore(System.Int32)
extern "C"  void System_LogicCheck_SetHighscore_m1741738168 (System_LogicCheck_t3556855836 * __this, int32_t ___myScore0, const MethodInfo* method) IL2CPP_METHOD_ATTR;
