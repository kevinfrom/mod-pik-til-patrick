#include "ScriptMgr.h"
#include "Player.h"

class PikTilPatrick_Player : public PlayerScript
{
    void GiveItems(Player* player)
    {
        std::vector<uint32> items = {
            23162, // Foror's Crate of Endless Resist Gear Storage (36 Slot)
        };

        for (uint32 itemId: items)
        {
            if (!player->HasItemCount(itemId))
            {
                player->AddItem(itemId, 1);
            }
        }
    }
    
    void TeachFlyingAndGiveMounts(Player* player)
    {
        std::vector<uint32> spells = {
            33388, // Apprentice Riding (20)
            33391, // Journeyman Riding (40)
            34090, // Expert Riding / Flying (60)
            34091, // Artisan Riding / Flying (70)
        };

        if (player->GetTeamId() == TEAM_ALLIANCE)
        {
            // Human
            spells.push_back(458); // Brown Horse
            spells.push_back(6648); // Chestnut Mare
            spells.push_back(472); // Pinto
            spells.push_back(470); // Black Stallion

            // Dwarves
            spells.push_back(6899); // Brown Ram
            spells.push_back(6777); // Gray Ram
            spells.push_back(6898); // White Ram

            // Night Elves
            spells.push_back(8394); // Striped Nightsaber
            spells.push_back(10789); // Striped Frostsaber
            spells.push_back(10793); // Striped Dawnsaber

            // Gnomes
            spells.push_back(17453); // Green Mechanostrider
            spells.push_back(17454); // Red Mechanostrider
            spells.push_back(17455); // Blue Mechanostrider
            spells.push_back(17456); // Unpainted Mechanostrider

            // Draenei
            spells.push_back(34406); // Brown Elekk
            spells.push_back(35710); // Swift Purple Elekk
            spells.push_back(35713); // Swift Green Elekk

            // Flying mounts
            spells.push_back(32235); // Golden Gryphon
            spells.push_back(32239); // Ebon Gryphon
            spells.push_back(32240); // Snowy Gryphon
        }

        if (player->GetTeamId() == TEAM_HORDE)
        {
            // Orc
            spells.push_back(6654);  // Brown Wolf
            spells.push_back(6653);  // Dire Wolf
            spells.push_back(6655);  // Timber Wolf

            // Undead
            spells.push_back(17462); // Brown Skeletal Horse
            spells.push_back(17463); // Blue Skeletal Horse
            spells.push_back(17464); // Red Skeletal Horse

            // Tauren
            spells.push_back(18990); // Brown Kodo
            spells.push_back(18989); // Gray Kodo
            spells.push_back(64658); // White Kodo

            // Troll
            spells.push_back(8395);  // Emerald Raptor
            spells.push_back(10796); // Turquoise Raptor
            spells.push_back(10799); // Violet Raptor

            // Blood Elf
            spells.push_back(34795); // Red Hawkstrider
            spells.push_back(35018); // Blue Hawkstrider
            spells.push_back(35020); // Purple Hawkstrider

            // Flying mounts
            spells.push_back(32243); // Tawny Wind Rider
            spells.push_back(32244); // Blue Wind Rider
            spells.push_back(32245); // Green Wind Rider
        }

        for (uint32 spellId : spells)
        {
            if (!player->HasSpell(spellId))
            {
                player->learnSpell(spellId);
            }
        }
    }

    void TeachWeapons(Player* player)
    {
        std::vector<uint32> spells = {};

        switch (player->getClass())
        {
            case CLASS_PALADIN:
                spells.push_back(196); // Axes
                spells.push_back(750); // Plate Mail
                spells.push_back(200); // Polearms
                spells.push_back(197); // 2H Axe
                spells.push_back(199); // 2H Mace
                break;

            case CLASS_SHAMAN:
                spells.push_back(15590);	// Fists
                spells.push_back(8737);	// Mail
                spells.push_back(196);	// Axes
                spells.push_back(197);	// 2H Axe
                spells.push_back(199);	// 2H Mace
                break;

            case CLASS_WARRIOR:
                spells.push_back(264);	// Bows
                spells.push_back(5011);	// Crossbow
                spells.push_back(674);	// Dual Wield
                spells.push_back(15590);	// Fists
                spells.push_back(266);	// Guns
                spells.push_back(750);	// Plate Mail
                spells.push_back(200);	// PoleArms
                spells.push_back(199);	// 2H Mace
                spells.push_back(227);	// Staves
                break;

            case CLASS_HUNTER:
                spells.push_back(674);	// Dual Wield
                spells.push_back(15590);	// Fists
                spells.push_back(264);	// Bows
                spells.push_back(266);	// Guns
                spells.push_back(8737);	// Mail
                spells.push_back(200);	// PoleArms
                spells.push_back(227);	// Staves
                spells.push_back(202);	// 2H Sword
                break;

            case CLASS_ROGUE:
                spells.push_back(264);	// Bows
                spells.push_back(5011);	// Crossbow
                spells.push_back(15590);	// Fists
                spells.push_back(266);	// Guns
                spells.push_back(196);	// Axes
                spells.push_back(198);	// Maces
                spells.push_back(201);	// Swords
                break;

            case CLASS_DRUID:
                spells.push_back(1180);	// Daggers
                spells.push_back(15590);	// Fists
                spells.push_back(198);	// Maces
                spells.push_back(200);	// PoleArms
                spells.push_back(227);	// Staves
                spells.push_back(199);	// 2H Mace
                break;

            case CLASS_MAGE:
                spells.push_back(201);	// Swords
                break;

            case CLASS_WARLOCK:
                spells.push_back(201);	// Swords
                break;

            case CLASS_PRIEST:
                spells.push_back(1180);	// Daggers
                break;

            case CLASS_DEATH_KNIGHT:
                spells.push_back(198);	// Maces
                spells.push_back(199);	// 2H Mace
                break;
        }

        for (uint32 spellId: spells)
        {
            if (!player->HasSpell(spellId))
            {
                player->learnSpell(spellId);
            }
        }
    }

    void EnsureExaltedMainCities(Player* player)
    {
        std::vector<uint32> factions = {};

        if (player->GetTeamId() == TEAM_ALLIANCE)
        {
            factions.push_back(72);   // Stormwind
            factions.push_back(47);   // Ironforge
            factions.push_back(69);   // Darnassus
            factions.push_back(54);   // Gnomeregan
            factions.push_back(930);  // Exodar
        }

        if (player->GetTeamId() == TEAM_HORDE)
        {
            factions.push_back(76);   // Orgrimmar
            factions.push_back(68);   // Undercity
            factions.push_back(81);   // Thunder Bluff
            factions.push_back(530);  // Darkspear Trolls
            factions.push_back(911);  // Silvermoon
        }

        for (uint32 factionId: factions)
        {
            if (player->GetReputationRank(factionId) != REP_EXALTED)
            {
                player->SetReputation(factionId, REP_EXALTED);
            }
        }
    }

public:
    PikTilPatrick_Player() : PlayerScript("PikTilPatrick") { }

    void OnPlayerLogin(Player* player) override
    {
        GiveItems(player);
        TeachFlyingAndGiveMounts(player);
        TeachWeapons(player);
        EnsureExaltedMainCities(player);
    }
};

void AddPikTilPatrickNewCharacterScripts()
{
    new PikTilPatrick_Player();
}
