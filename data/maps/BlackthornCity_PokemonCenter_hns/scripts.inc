BlackthornCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_PokemonCenter_OnTransition
	.byte 0

BlackthornCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_BLACKTHORN_CITY_HNS
	end

BlackthornCity_PokemonCenter_EventScript_Gent::
	msgbox BlackthornCity_PokemonCenter1FGentlemanText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter_EventScript_Twin::
	msgbox BlackthornCity_PokemonCenter1FTwinText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FGentlemanText:
	.string "Nel lontano ALTOPIANO\n"
	.string "BLU si trova la LEGA POKéMON.\p"
	.string "Ho sentito che lì si radunano\n"
	.string "i migliori Allenatori di tutto il paese.$"

BlackthornCity_PokemonCenter1FTwinText:
	.string "C'era una mossa che dovevo assolutamente\n"
	.string "insegnare al mio POKéMON.\p"
	.string "Così ho chiesto all'ELIMINAMOSSE di fargli\n"
	.string "dimenticare una MN.$"
