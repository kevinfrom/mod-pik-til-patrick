#include "ScriptMgr.h"
#include "Player.h"
#include "Config.h"

class PikTilPatrick_Player : public PlayerScript
{
public:
    PikTilPatrick_Player() : PlayerScript("PikTilPatrick") { }

    void OnPlayerFirstLogin(Player* player) override
    {
        if (!sConfigMgr->GetOption<bool>("PikTilPatrick.Enable", false)) {
            return;
        }

        if (sConfigMgr->GetOption<bool>("PikTilPatrick.NewCharacter.GiveBigBag", false))
        {
            player->AddItem(23162, 1); // Foror's Crate of Endless Resist Gear Storage (36 Slot)
        }

        if (sConfigMgr->GetOption<bool>("PikTilPatrick.NewCharacter.TeachRiding", false))
        {
            player->learnSpell(33388); // Apprentice Riding
        }

        if (sConfigMgr->GetOption<bool>("PikTilPatrick.NewCharacter.TeachWeapons", false))
        {
            switch (player->getClass())
            {
            case CLASS_PALADIN:
                player->learnSpell(196);	// Axes
                player->learnSpell(750);	// Plate Mail
                player->learnSpell(200);	// PoleArms
                player->learnSpell(197);	// 2H Axe
                player->learnSpell(199);	// 2H Mace
                break;

            case CLASS_SHAMAN:
                player->learnSpell(15590);	// Fists
                player->learnSpell(8737);	// Mail
                player->learnSpell(196);	// Axes
                player->learnSpell(197);	// 2H Axe
                player->learnSpell(199);	// 2H Mace
                break;

            case CLASS_WARRIOR:
                player->learnSpell(264);	// Bows
                player->learnSpell(5011);	// Crossbow
                player->learnSpell(674);	// Dual Wield
                player->learnSpell(15590);	// Fists
                player->learnSpell(266);	// Guns
                player->learnSpell(750);	// Plate Mail
                player->learnSpell(200);	// PoleArms
                player->learnSpell(199);	// 2H Mace
                player->learnSpell(227);	// Staves
                break;

            case CLASS_HUNTER:
                player->learnSpell(674);	// Dual Wield
                player->learnSpell(15590);	// Fists
                player->learnSpell(264);	// Bows
                player->learnSpell(266);	// Guns
                player->learnSpell(8737);	// Mail
                player->learnSpell(200);	// PoleArms
                player->learnSpell(227);	// Staves
                player->learnSpell(202);	// 2H Sword
                break;

            case CLASS_ROGUE:
                player->learnSpell(264);	// Bows
                player->learnSpell(5011);	// Crossbow
                player->learnSpell(15590);	// Fists
                player->learnSpell(266);	// Guns
                player->learnSpell(196);	// Axes
                player->learnSpell(198);	// Maces
                player->learnSpell(201);	// Swords
                break;

            case CLASS_DRUID:
                player->learnSpell(1180);	// Daggers
                player->learnSpell(15590);	// Fists
                player->learnSpell(198);	// Maces
                player->learnSpell(200);	// PoleArms
                player->learnSpell(227);	// Staves
                player->learnSpell(199);	// 2H Mace
                break;

            case CLASS_MAGE:
                player->learnSpell(201);	// Swords
                break;

            case CLASS_WARLOCK:
                player->learnSpell(201);	// Swords
                break;

            case CLASS_PRIEST:
                player->learnSpell(1180);	// Daggers
                break;

            case CLASS_DEATH_KNIGHT:
                player->learnSpell(198);	// Maces
                player->learnSpell(199);	// 2H Mace
                break;

            default:
                break;
            }
        }

        if (sConfigMgr->GetOption<bool>("PikTilPatrick.NewCharacter.ExaltedWithFaction", false))
        {
            switch (player->GetTeamId())
            {
            case TEAM_ALLIANCE:
                player->SetReputation(47, 999999);	// IronForge
                player->SetReputation(72, 999999);	// Stormwind 
                player->SetReputation(69, 999999);	// Darnassus
                player->SetReputation(389, 999999);	// Gnomeregan
                player->SetReputation(930, 999999);	// Exodar
                break;
                
            case TEAM_HORDE:
                player->SetReputation(68, 999999);	// Undercity
                player->SetReputation(76, 999999);	// Orgrimmar
                player->SetReputation(81, 999999);	// Thunder Bluff
                player->SetReputation(530, 999999);	// DarkSpear
                player->SetReputation(911, 999999);	// Silvermoon
                break;

            default:
                break;
            }
        }
    }
};

void AddPikTilPatrickNewCharacterScripts()
{
    new PikTilPatrick_Player();
}
