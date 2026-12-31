# Enhancements

Changes on the `DW3-Extended` branch compared with the original US release of Dragon Warrior III.
Build instructions are in [disassembly/BUILD.md](disassembly/BUILD.md).

## New content

### Names

| Original | Now |
|---|---|
| Spell | Skill (cast messages say "uses") |
| Soldier | Warrior (`Wr`) |
| Pilgrim | Priest |
| Wizard | Mage (`Mg`) |
| Goof-off | Joker (`Jk`) |

Item names and mentions of particular people are unchanged.

### Thief class

* A new class with its own male and female sprites and stats.
* Available at character creation and at Dharma. Shown as `Th`.
* A new Thief starts with a Bronze knife and Clothes. Thieves can equip Clothes.

### Class changes

* Characters can change class to Joker at Dharma.
* Learned spells are kept through every class change. Jokers can use them.
* Warriors, Fighters, Merchants, Jokers and Thieves learn their own skills and gain MP.
  Those skills are listed separately from the Mage and Priest lists.
* Mages gain INT faster.
* The Hero's INT starts growing faster at level 8 instead of 15.
* Level-up HP and MP gains lean toward a target: HP 2 x VIT, MP 2 x INT for the Hero, Mage, Priest and Sage, and INT plus one third for
  other classes. Below target, a gain gets up to 50% more, up to 38 HP or 28 MP. Seed, nut and apple gains are not counted.

### Menus

* STATUS has a new MILESTONES screen: mini medal total, bosses defeated and story events, on three pages. Anything not yet reached shows as question marks. Nothing is recorded yet.
* Each round of battle starts with a side-by-side **BATTLE / RUN** menu.
  B on the first character's commands returns to it.
* RUN is no longer in a character's command menu, so the leader keeps PARRY even with skills.

### Other

* Seeds always raise their stat by 2 (originally 1 to 3), and Acorns of Life always raise
  max HP by 4 (originally 2 to 5).
* Seed, Acorn and Mystic Nut gains are also recorded separately from base stats. A class change
  halves only the base stat; the gains are kept in full.
* Locked doors open when you walk into them, if someone in the party holds a key that fits.
* The Hero can be given any name at a new game, including Erdrick.
* The King gives 100 gold at the start instead of 50.
* A servant of Appello, on the first floor of the Shrine of Dhama, renames any party member.
  A name already used by another registered character is refused.
  As with recruits, only the Hero can be named Erdrick.
* A traveling merchant on the first floor of the Shrine of Dhama sells from three lists:
  * Tools: Wing of Wyvern, Medical Herb, Antidote Herb, Full Moon Herb
  * Weapons: Iron Spear, Iron Claw, Chain whip, Bladerang, Wizard's Wand
  * Armors: Scale shield, Fighting Suit, Dark Hood, Full Plate Armor, Black Coat
* The merchant in Baharata who talked about Black Pepper now runs a weapon shop: Staff of Force,
  Giant Shears, Magic Abacus, Iron Shield, Dark Hood, Full Plate Armor.
* Cantlin has a new weapon and armor shop: Flame Sword, Dragon shield, Stealth suit,
  Magic Armor, Dark robe.
* If your chosen enemy group is already gone, your attack goes to the enemy with the most HP.
* Save RAM is expanded to 32K (NES 2.0 header, SXROM).
  Saves from the original game or from earlier builds are not supported.
* Item properties and names are stored in their own ROM bank, with room for 254 items
  and a type mask on each in place of fixed ID ranges.
* Item IDs use a full byte. Whether an item is equipped is stored separately, one byte per character.
* Shop stock lists moved to the item bank.
* The build is made from source and outputs a ROM plus BPS and IPS patches.
  The original ROM is only read.
* You supply the ROM (path in `disassembly/config.ini`); the game's data is read from it at build time.

### Items

* Treasure chests can hold any item. Gold, monster and event chests are flagged as scripted,
  with room for three more chest monsters.

| Item | ID | Kind | Power | Price | Sold in |
|---|---|---|---|---|---|
| Bronze knife | `0x82` | Weapon | 8 | 40 | Aliahan and Reeve weapon shops |
| Pot lid | `0xA6` | Shield | 2 | 20 | Aliahan and Reeve item shops |
| Mystic Nut | `0x7D` | Item | | 200 | Dropped by Slime Snails and Sky Dragons (1/32) |
| Silver Apple | `0x7E` | Item | | 400 | Dropped by Mimics (1/8) |
| Golden Apple | `0x7F` | Item | | 500 | Dropped by Man-Eater Chests (1/8) |
| Boomerang | `0x83` | Weapon | 19 | 350 | Isis weapon shop |
| Bladerang | `0x84` | Weapon | 24 | 1200 | Lancel weapon shop |
| Chain whip | `0x85` | Weapon | 27 | 1000 | Assaram weapon shop, at night |
| Staff of antimagic | `0x86` | Weapon, Mage/Priest/Sage | 30 | 3300 | Not yet obtainable |
| Morning star | `0x87` | Weapon, Priest/Sage | 30 | 1700 | Not yet obtainable |
| Snooze stick | `0x88` | Weapon, Mage/Sage | 30 | 4200 | Not yet obtainable |
| Rod of Life | `0x8A` | Weapon, Priest/Sage | 33 | cannot sell | Not yet obtainable |
| Silver lance | `0x8B` | Weapon, Priest/Sage | 35 | 2300 | Not yet obtainable |
| Rune staff | `0x8E` | Weapon, Mage/Priest/Sage | 40 | cannot sell | Not yet obtainable |
| Sage's staff | `0x92` | Weapon, Mage/Priest/Sage | 50 | 15000 | Not yet obtainable |
| Uber Falcon Sword | `0x94` | Weapon, Hero/Warrior | 54 | cannot sell | Not yet obtainable |
| Great axe | `0x95` | Weapon, Warrior | 56 | 8700 | Not yet obtainable |
| War hammer | `0x96` | Weapon, Warrior | 64 | 9500 | Not yet obtainable |
| Slapstick | `0x89` | Weapon, Merchant/Joker | 31 | 1300 | Muor weapon shop |
| Metal Knuckles | `0x8D` | Weapon | 40 | 1800 | Muor weapon shop |
| Spiked whip | `0x8F` | Weapon | 40 | 3100 | Samanao weapon shop |
| Flamerang | `0x90` | Weapon | 42 | 6500 | Soo weapon shop |
| Flame Sword | `0x97` | Weapon | 68 | 12000 | Tedanki, Kol and Cantlin weapon shops |
| Magic Abacus | `0x8C` | Weapon, Merchant | 40 | 7700 | Baharata shop and the Assaram day shop |
| Scale shield | `0xA7` | Shield | 9 | 600 | Kanave armor shop |
| Leather dress | `0xB2` | Armor, female only | 14 | 400 | Reeve item shop, Romaly armor shop |
| Magic shield | `0xA9` | Shield, all but Fighter | 25 | 2000 | Hauksness and Rimuldar armor shops, Soo weapon shop |
| Mythril helm | `0xDB` | Helmet, Hero/Warrior/Thief | 30 | 15000 | Hauksness armor shop |
| Dark Hood | `0xD0` | Helmet, Fighter/Thief | 18 | 1200 | Shrine of Dhama merchant |
| Wooden Hat | `0xCC` | Helmet, Hero/Pilgrim/Sage/Warrior/Merchant/Joker/Thief | 6 | 140 | Not yet obtainable |
| Feathered Cap | `0xCD` | Helmet, Hero/Mage/Pilgrim/Sage/Thief | 6 | 300 | Not yet obtainable |
| Fur Hood | `0xCE` | Helmet, all classes, female only | 10 | 250 | Not yet obtainable |
| Bunny Ears | `0xCF` | Helmet, Merchant/Joker, female only | 15 | 520 | Not yet obtainable |
| Silver Barrette | `0xD1` | Helmet, all classes, female only | 20 | 760 | Not yet obtainable |
| Silk Hat | `0xD2` | Helmet, Merchant/Joker, male only | 20 | 1200 | Not yet obtainable |
| Horned Hat | `0xD3` | Helmet, Pilgrim/Sage/Joker | 21 | 2300 | Not yet obtainable |
| Thinking Cap | `0xD5` | Helmet, Hero/Mage/Priest/Sage/Merchant/Joker/Thief | 22 | cannot sell | Not yet obtainable |
| Phantom Mask | `0xD8` | Helmet, Mage/Fighter/Joker/Thief | 25 | 4400 | Not yet obtainable |
| Thief's Turban | `0xD9` | Helmet, Mage/Sage/Merchant/Joker/Thief | 26 | 5700 | Not yet obtainable |
| Great Helm | `0xDD` | Helmet, Hero/Warrior | 40 | 35000 | Not yet obtainable |
| Ortega's helm | `0xDE` | Helmet, Hero | 30 | cannot sell or drop | From Ortega in Zoma's castle |
| Dragontail | `0x93` | Weapon, Hero/Warrior/Merchant/Joker/Thief | 52 | cannot sell | Not yet obtainable |
| Dragon claw | `0x9F` | Weapon, Warrior/Fighter/Thief | 90 | cannot sell | Not yet obtainable |
| Gringham whip | `0xA1` | Weapon, Hero/Warrior/Merchant/Joker/Thief | 105 | cannot sell | Not yet obtainable |
| Thunderang | `0xA0` | Weapon, Hero/Warrior/Merchant/Joker/Thief | 99 | cannot sell | Not yet obtainable |
| Shining Claw | `0xA3` | Weapon, Warrior/Fighter/Thief | 120 | cannot sell | Not yet obtainable |
| Sword of Light | `0xA5` | Weapon, Hero | 150 | cannot sell | Not yet obtainable |
| Shining helm | `0xDF` | Helmet, Hero | 36 | cannot sell | Not yet obtainable |
| Shining Ore | `0xFE` | Item |  | cannot sell | Not yet obtainable |
| Dragon shield | `0xAA` | Shield, Hero/Warrior/Thief | 30 | 3500 | Cantlin weapon shop |
| Ogre shield | `0xAE` | Shield, Hero/Warrior | 54 | 25000 | Rimuldar weapon shop |
| Tempest shield | `0xAD` | Shield, Hero/Sage/Warrior/Joker | 33 | cannot sell | Not yet obtainable |
| Silver platter | `0xA8` | Shield, Mage/Fighter/Priest/Sage/Joker/Thief | 22 | 1400 | Not yet obtainable |
| Ice shield | `0xAB` | Shield, Hero/Warrior/Merchant | 31 | 30000 | Not yet obtainable |
| Flame shield | `0xAC` | Shield, Hero/Warrior/Merchant | 32 | 32000 | Not yet obtainable |
| Mirror shield | `0xAF` | Shield, Hero/Mage/Priest/Sage/Warrior/Fighter/Joker | 40 | 35000 | Not yet obtainable |
| Black Coat | `0xB6` | Armor, Fighter/Joker/Thief | 29 | 2400 | Shrine of Dhama merchant, Muor weapon shop |
| Mystery Bolero | `0xB7` | Armor, all classes | 30 | cannot sell | Not yet obtainable |
| Stealth suit | `0xBD` | Armor, Fighter/Thief | 60 | 4200 | Cantlin weapon shop |
| Dark robe | `0xBC` | Armor, Mage/Fighter/Joker/Thief | 58 | 16000 | Cantlin weapon shop |
| Bandit mail | `0xC0` | Armor, Thief | 66 | cannot sell | Not yet obtainable |

* A plain attack with a Thorn Whip, Chain whip or Spiked whip hits the whole chosen group, and with a
  Boomerang, Bladerang or Flamerang every enemy. Each hit after the first does 1/8 less damage.
  Skills keep their own targeting.
  "Attacks!" is announced once, and each enemy's result replaces the one before it. The
  boomerang weapons do not ask for a target.
* A Fighter gets the full attack power of Metal Knuckles, as with the Iron Claw.
* A Magic Abacus uses INT in place of STR and spends 3 MP a swing, as the Staff of Force does.
  The status screen shows INT + 40. In battle it is INT + 25 to 75: 25 plus half (rounded up) of the higher of
  the first two and last two digits of the party's gold.
  FireSlsh, MetalSlsh, PowrPunch, SpinKick, Pebbles and Call-Army use STR + 40 instead.
  The Staff of Force and the Magic Abacus spend MP on normal attacks only. A skill costs just its own MP.
* Using the Magic Abacus as an item, in or out of battle, makes the Merchant say "Carry the 1... N!", N being its
  real attack value (INT plus the gold bonus).
* A Morning star attack sweeps the chosen group, like a whip. The Uber Falcon Sword strikes twice.
* Used in battle, the Staff of antimagic casts StopSkill, the Snooze stick Sleep, the Rod of Life Vivify and the
  Sage's staff Healmore. They cost no MP and are not used up.
* A Flame Sword has the same monster bonus as the Zombie Slasher.
* Using a Flame Sword in battle casts Firebane. Only Heroes, Warriors and Merchants can use it.
* A Magic shield cuts spell damage by 1/4, but not on top of armor that
  already reduces it: only the larger reduction applies. It does not affect breath.
* Ortega's helm halves the chance of the Sleep, Surround, Sap and Defence spells
  taking hold on its wearer. Sleep from attacks or breath is not affected.
* Ortega's helm is found on Ortega after his dying words. If nobody has room, he stays there
  until the party searches him.
* Dragontail and Gringham whip attacks sweep a group; the Thunderang sweeps all enemies and casts
  Boom when used in battle.
* A Fighter keeps the Dragon claw's full power. It also has the Dragon Killer's monster bonus.
* The Sword of Light casts Lightning and the Shining helm casts Expel on every enemy when used in battle. The helm also
  halves the chance of Sleep, Surround, Sap and Defence spells. A Fighter keeps the Shining Claw's full power.
* The Tempest shield casts Infermore when used in battle and reduces Bang, Boom and Explodet damage by 25%. Only the larger
  of the shield's and armor's reductions applies.
* The Ice shield reduces fire breath, Blaze and Firebal damage by 25%; the Flame shield does the same for ice breath and
  ice spells. A Mirror shield reflects a monster's spell 1 time in 5.
* The Dragon shield reduces fire and ice breath damage by 25%. Only the larger of the shield's and armor's
  reductions applies.
* Bandit mail gives its wearer the Fighter's level-based critical hit chance.
* The Stealth suit dodges attacks 12.5% of the time and the Dark robe 25%, the way the Cloak of Evasion does.
* The Phantom Mask dodges attacks 12.5% of the time. It does not add to dodging armor, whose own chance is used.
* The Thinking Cap and Shining helm give the wearer's damage spells a 1 in 8 chance per target of a critical hit (1.5 times damage). Skills and spells cast from items do not count.
* The Mystery Bolero halves spell MP costs, rounded up. It replaces, and does not add to, the Mysterious Hat's discount.
* A Mystic Nut raises max MP by 4, used from the menu or in battle.
* Acorns of Life, Mystic Nuts and both apples use the same "uses the" message as seeds.
* A Silver Apple raises every stat, max HP and max MP by 1. The gains are recorded like seed gains.
* A Golden Apple gives its user 53600 experience points, and any level-ups happen at once.
* Apples can only be used from the menu, not in battle.

### New monsters

* Gold Slime and Gold Babble: gold-colored slimes built on Metal Slime and Metal Babble. They appear in the Cave Northwest of Tantegel (B2 and B3), about 1 battle in 14, as one of five groups with equal odds: 1 Gold Slime; 3 Gold Slimes; 1 Gold Babble; 1 of each; 2 Gold Babbles.
  * Gold Slime casts Zap; 9999 experience and 2200 gold.
  * Gold Babble casts Lightning on the whole party; 65000 experience and 4950 gold.
  * Their Zap and Lightning do the same damage as the Hero's. Both drop Shoes of Happiness for now, at the Metal Babble drop rate (1 in 64).

* Guardian Statues: two wait beside the chests on B3 of the Navel of the Earth. Stepping between them brings "We warned you to turn back!" and a fight, once per adventure log.
  * Each has 250 HP, 50 attack, 100 defense and 1500 experience, and attacks once a round, sometimes with a critical hit. They resist ice strongly, fire and wind a little, and are immune to sleep. They take 2/3 damage from spells.
  * Winning always gives an Armor of Terrafirma.

### Monster drops

| Monster | Drop | Rate | Before |
|---|---|---|---|
| Avenger | Demon Axe | 1/256 | Battle Axe |
| Eliminator | Battle Axe | 1/128 | Chain Sickle |

## Skills

"Normal attack" means what choosing FIGHT would do.

### Warrior

| Skill | Level | MP | Use | Effect |
|---|---|---|---|---|
| Mercurial | 9 | 2 | Battle | A normal attack made before the monsters move. |
| FireSlsh | 20 | 4 | Battle | Fire attack with 1.25x base damage, reduced by fire resistance. No critical hits. |
| Cleave | 30 | 6 | Battle | A normal attack that repeats each time it kills, moving to the weakest enemy. |
| MetalSlsh | 40 | 8 | Battle | Cannot miss. Exactly 2 damage unless it is a critical hit. |

### Fighter

| Skill | Level | MP | Use | Effect |
|---|---|---|---|---|
| HawkeClaw | 10 | 3 | Battle | A normal attack that cannot miss. |
| PowrPunch | 20 | 6 | Battle | 1.5x damage, but regular attacks against the user also do 1.5x that turn. |
| SpinKick | 30 | 12 | Battle | Hits one enemy group for 2/3 damage. |
| CritClaim | 40 | 24 | Battle | Always a critical hit and cannot be dodged. It can still miss from surround or the weapon. |

### Merchant

| Skill | Level | MP | Use | Effect |
|---|---|---|---|---|
| Pebbles | 5 | 2 | Battle | Hits every enemy 1 to 3 times at 20% of normal attack damage. |
| Dig | 25 | 0 | Field | Finds 1 to 5 gold. 1 in 8 chance of an item dropped by monsters of that area instead. When it finds gold, a 1 in 128 chance of half the party's current gold. With no monsters there, only the small amounts. |
| Call-Shop | 25 | 15 | Field | On the overworld, opens the last shop visited. Aliahan's item shop if none. Inns and churches do not count. The Assaram haggling shops and Kol's item shop are not remembered. |
| Call-Army | 40 | 1 | Battle | Costs 50 gold per level. Mercenaries strike random enemies 4 times at 2x the Merchant's attack, or 1.5x against higher-level monsters. The Merchant's weapon effects do not apply. Without enough gold, the Merchant makes one attack on a random enemy and keeps the gold. |

### Joker

| Skill | Level | MP | Use | Effect |
|---|---|---|---|---|
| Slap | 8 | 3 | Battle | 1 damage to an ally; removes confusion, sleep, surround and numbness. |
| Taunt | 10 | 1 | Battle | One monster's single-target actions are aimed at the user for that turn. Ironize and Mercurial go first. |
| Whistle | 15 | 0 | Field | Calls monsters. |
| NoseHonk | 30 | 4 | Field | Works as Vivify. |

### Thief

| Skill | Level | MP | Use | Effect |
|---|---|---|---|---|
| Sand | 5 | 1 | Battle | Surrounds one random enemy of a group, with better odds than Surround. |
| Assassin | 15 | 4 | Battle | A normal attack with a Poison Needle style chance to kill. No instant kill in scripted battles. |
| Padfoot | 20 | 0 | Field | Works as Repel. |
| Find | 25 | 0 | Field | Plays the Echo Flute's tune, which echoes if the area still has an unopened chest. |

## Bugs fixed

* Creating characters could overflow the inventory and corrupt the Hero's first spell byte.
* The level-up stat baseline wrapped around past 255.
* Stat seeds used from the menu could push a stat past 255.
* Max HP and MP are now capped at 999.
* Gold could pass the 99999 limit.
* Mages (Wizards) and Sages now learn Icespears at level 26 and Snowstorm at level 32.
* Female fighter and old man sprite frames (source version of Chicken Knife's Sprite Bugfix 1.0).
* Leftover dialogue in the fortune scene (source version of Hamikon's Fortune Scene Fix).
* A dead or numb member in go-alone events is restored before setting out and after returning.
* Dying to poison or damaging floors during a go-alone challenge now restores the party correctly.
* Luisa no longer allows a removal that leaves only dead members.
* Walking damage is skipped when no member is alive.
* A Merchant can no longer stay in the new town if the vault cannot hold his items.
* Vivify succeeds 1 time in 2 whatever the target's Luck. Before, high Luck lowered the chance in battle.

## TODO

* Message `0x0A7` (the old Acorns of Life "peels" line) is no longer used and can be reused.
* The rest of the new items.
* Use the Shining Ore to upgrade Ortega's helm into the Shining helm, and the Sword of Kings into the
  Sword of Light.
* Monster drops: move each monster's drop into its own full byte so any item can be dropped.
  * A separate table of 142 bytes, including the Guardian Statue. Drop rates stay as they are.
  * The drop code and Dig both read the new table.
  * Dig tracks only 128 items; expand it to cover them all.
  * Dig never finding a Golden Apple is deliberate; keep it blocked after the expansion.
  * Leave the Orochi Sword drop alone: its once-only rule checks for that item (`0x1D`).
  * This frees 7 bits per monster in the old byte (the eighth is used for something else),
    possibly for on/off flags in the battle AI of future monsters.
* Search spots still hold 7-bit item IDs; extend them for items `0x80` and up.
* Changes to existing items, which will need new bits or bytes of item data.
* An accessory system: items put on by using them (as with the Meteorite Armband), with a table of
  what each one does. For examples only, not specific items planned:
  * A Ring of Might that gives +5 strength.
  * An accessory that reduces damage from fire sources by 10%.
  * An accessory that resists a family of spells, so they fail more often, as the existing
    resistances work.
* Record the Milestones story events:
  * On a Boat: acquiring the ship.
  * Final Key.
  * Each orb.
  * On a Bird: obtaining Ramia.
  * Another World: first arrival in Alefgard.
  * Sword of Kings: the sword is forged in Kol.
  * Saved Rubis: Rubis is freed from the statue.
  * Bifrost: the rainbow bridge to Zoma's Castle is made.
  * Into the Legend: first load of the save after the Hero's class name becomes Erdrick.
  * Sword of Light: the Sword of Kings is reforged.
* Mini medals as a counter instead of an item (no inventory slot), capped at 255:
  * Each monster on a boss list awards one medal, the first time only. The list is still to be chosen.
  * Man-Eater Chests and Mimics award one only when they come from a treasure chest.
    Check that an opened trap chest stays opened, so it can't be farmed.
  * Orochi: award on the second win, from the script that places the orb chest.
    If that is awkward, award on the first fight.
  * Shown only in the status menu, with no after-battle message. An NPC added later checks the count.

## Open questions

* Whether Cleave repeats should have a limit, and what it should be.
* Whether to split StopSpell and StopSkill into two separate things.
* Where to sell or place the equipment that can't be obtained yet.
* Which bosses award a Mini medal.
* What goes in the open helmet slot (`0xDA`).
* Whether to add Astraea's abacus and the Destructiball.
