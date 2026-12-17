AzaleaTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_Pokecenter_OnTransition
	.byte 0

AzaleaTown_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_AZALEA_TOWN_HNS
	end

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman:
	.string "I tuoi POKéMON conoscono mosse MN?\p"
	.string "Quelle mosse possono essere usate\n"
	.string "anche se il POKéMON è esausto.$"

AzaleaPokecenter_Text_UnusedPCExplanation:
	.string "Un certo BILL ha creato il sistema\n"
	.string "per conservare i POKéMON nel PC.\p"
	.string "Il PC di BILL può contenere fino\n"
	.string "a 30 POKéMON per BOX.$"

AzaleaPokecenter_Text_FishingGuru:
	.string "Il PC di BILL può contenere fino\n"
	.string "a 30 POKéMON per BOX.$"

AzaleaPokecenter_Text_PokefanF:
	.string "Conosci le BACCHE?\p"
	.string "Aprine una, svuotala e inserisci\n"
	.string "un dispositivo speciale.\p"
	.string "Così potrai catturare POKéMON.\p"
	.string "Prima che inventassero le POKé BALL,\n"
	.string "tutti usavano le BACCHE.$"

