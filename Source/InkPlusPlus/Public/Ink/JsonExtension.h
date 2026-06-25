#pragma once
#include "Json.h"

namespace Ink
{
	class FObject;
	
	struct FJsonExtension
	{
		static TMap<FString, TSharedPtr<Ink::FObject>> JSONObjectToInkObject(const TMap<FString, TSharedPtr<FJsonValue>>& InJSONObject);
		static TMap<FString, int32> JSONObjectToIntDictionary(const TMap<FString, TSharedPtr<FJsonValue>>& InJSONObject);
		static TArray<TSharedPtr<Ink::FObject>> JSONValueToInkObject(const TArray<TSharedPtr<FJsonValue>>& InJSONArray);
		static TSharedPtr<Ink::FObject> JSONTokenToInkObject(const TSharedPtr<FJsonValue> InJSONToken);

		static bool TryGetField(const FString& InFieldName, const FJsonObject& InJSONObject, TSharedPtr<FJsonValue>& OutValue);

		/** UE 5.8: FJsonObject::Values is keyed by UE::TSharedString<TCHAR> rather than FString.
		 *  This helper copies it into an FString-keyed map so the rest of the Ink runtime
		 *  (which is built around TMap<FString, TSharedPtr<FJsonValue>>) keeps working unchanged. */
		static TMap<FString, TSharedPtr<FJsonValue>> ValuesToStringMap(const FJsonObject& InJSONObject);
	};
}