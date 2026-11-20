#include "Hero/HeroLibrary.h"

bool UHeroLibrary::FindHeroRowByTag(const UDataTable* Table, const FGameplayTag Tag, FHeroRowData& OutRow)
{
	if (!Table)
		return false;

	if (!Tag.IsValid())
		return false;

	for (const TPair<FName, uint8*>& Pair : Table->GetRowMap())
	{
		const auto Row = reinterpret_cast<const FHeroRowData*>(Pair.Value);

		if (!Row)
			continue;
		
		if (Row->Tag != Tag)
			continue;
		
		OutRow = *Row;
		return true;
	}

	return false;
}
