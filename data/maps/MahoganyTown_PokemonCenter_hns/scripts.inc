MahoganyTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MahoganyTown_PokemonCenter_OnTransition
	.byte 0

MahoganyTown_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_MAHOGANY_TOWN_HNS
	end

MahoganyTown_PokemonCenter_EventScript_Hiker::
	msgbox MahoganyTown_PokemonCenter_Text_PokefanM, MSGBOX_NPC
	end
	
MahoganyTown_PokemonCenter_EventScript_Boy::
	msgbox MahoganyTown_PokemonCenter_Text_Youngster, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_EventScript_Girl::
	msgbox MahoganyTown_PokemonCenter_Text_CooltrainerF, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_PokefanM:
    .string "Che succede? Il TEAM ROCKET è\n"
    .string "tornato?\p"
    .string "Ho visto degli uomini vestiti di nero al\n"
    .string "LAGO D'IRA…$"

MahoganyTown_PokemonCenter_Text_Youngster:
    .string "Impedisco ai miei POKéMON di evolversi troppo\n"
    .string "presto.\p"
    .string "Faccio imparare loro alcune mosse\n"
    .string "prima di lasciarli evolvere.$"

MahoganyTown_PokemonCenter_Text_CooltrainerF:
    .string "I POKéMON diventano più forti quando\n"
    .string "si evolvono,\p"
    .string "ma imparano le mosse più\n"
    .string "lentamente.$"
