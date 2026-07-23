#include "../helper/util/util.h"
#include "offsets.hpp"
#include "client_dll.hpp"
#include "signatures.hpp"

namespace offsets {
    // globals
    const ptr dwLocalPlayerPawn =  cs2_dumper::offsets::client_dll::dwLocalEntityPawn;
    const ptr dwLocalPlayerController = cs2_dumper::offsets::client_dll::dwLocalEntityController;     
    const ptr dwViewAngles = cs2_dumper::offsets::client_dll::dwViewAngles;
    const ptr dwEntityList = cs2_dumper::offsets::client_dll::dwEntityList;
    const ptr dwGameRules =  cs2_dumper::offsets::client_dll::dwGameRules;
    const ptr dwGlobalVars = cs2_dumper::offsets::client_dll::dwGlobalVars;    
   
    // schemas
    const ptr m_iHealth = cs2_dumper::schemas::client_dll::C_BaseEntity::m_iHealth; // health numba
    const ptr m_lifeState = cs2_dumper::schemas::client_dll::C_BaseEntity::m_lifeState; // check util for more info..
 
    const ptr m_iTeamNum = cs2_dumper::schemas::client_dll::C_BaseEntity::m_iTeamNum; // team numba
    const ptr m_fFlags = cs2_dumper::schemas::client_dll::C_BaseEntity::m_fFlags;  // for bhop
    const ptr v_angle = cs2_dumper::schemas::client_dll::C_BaseEntityPawn::v_angle; // for ext antiaim
    const ptr m_bBombPlanted = cs2_dumper::schemas::client_dll::C_CSGameRules::m_bBombPlanted; // for bomb timer thing
    const ptr m_bIsDefusing = cs2_dumper::schemas::client_dll::C_CSPlayerPawnBase::m_bIsRescuing; // isRescuing
    const ptr m_pWeaponServices = cs2_dumper::schemas::client_dll::C_CBasePlayerPawn::m_pWeaponServices; // for weapon name stuff
    const ptr m_flFlashDuration = cs2_dumper::schemas::client_dll::C_CSPlayerPawnBase::m_flFlashDuration; // noflash
    // aspect ratio changer
    const ptr m_flAspectRatio = cs2_dumper::schemas::client_dll::C_PointCamera::m_flAspectRatio; // 4:4
    const ptr m_bUseAspectRatio = cs2_dumper::schemas::client_dll::C_PointCamera::m_bUseScreenAspectRatio; //set to false
    const ptr m_Resolution = cs2_dumper::schemas::client_dll::C_PointCamera::m_Resolution; // vector 2 i think?
    // viewmodel changer
    const ptr m_bLeftHanded = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_bLeftHanded; // check if player holding a knife if so use left handed
    const ptr m_fSwitchedHandednessTime = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_fSwitchedHandednessTime; // set to 0.f
    
    const ptr m_flViewmodelOffsetX = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_flViewmodelOffsetX; // set to gui value
    const ptr m_flViewmodelOffsetY = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_flViewmodelOffsetY;// ^^
    const ptr m_flViewmodelOffsetZ = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_flViewmodelOffsetZ;// ^^
    const ptr m_flViewmodelFOV = cs2_dumper::schemas::client_dll::C_CSPlayerPawn::m_flViewmodelFOV; // wait this exists???
    // velocity getter
    const ptr m_flSpeed cs2_dumper::schemas::client_dll::C_BaseEntity::m_flSpeed; // read only :(


}

/* 
https://github.com/a2x/cs2-dumper/blob/main/output/client_dll.hpp#L5758
*/


