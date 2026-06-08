// Copyright 1998-2018 Epic Games, Inc. All Rights Reserved.

#pragma once

#if PLATFORM_SUPPORTS_CLUSTER
#include "Utility/RWTHVRClusterUtilities.h"
#endif

DECLARE_LOG_CATEGORY_EXTERN(VALog, Log, All);

//forward declarations:
class VAQuat;
class VAVec3;

class FVAUtils
{
public:



	// Open Message Box with Text. bool error expresses whether to use excl. marks ++ //
	static void OpenMessageBox(FString Text, bool bError = false);
	
	// Checking LibraryHandle  //
	static bool CheckLibraryHandle(const void* LibraryHandle);

	// Copy FVector* to VAVec3* //
	static bool FVecToVAVec3(FVector& VecF, VAVec3& VecVA);

	// Copy FQuat* to QuatVA* //
	static bool FQuatToVAQuat(FQuat& QuatF, VAQuat& QuatVA);

	// Transforms Vec & Rotators in VA Coordinate System // 
	static FVector ToVACoordinateSystem(FVector VecF, float Scale);
	static FRotator ToVACoordinateSystem(FRotator RotF);

	// Log into VALog
	static void LogStuff(FString Text, bool Error = false);

        static bool IsPrimaryOrNotCluster() {
#if PLATFORM_SUPPORTS_CLUSTER
          return !URWTHVRClusterUtilities::IsRoomMountedMode() ||
                 URWTHVRClusterUtilities::IsPrimaryNode();
#else
          return true;
#endif
        }
};
