EcruteakCity_SageOffice1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_SageOffice1_OnTransition
	.byte 0

EcruteakCity_SageOffice1_OnTransition::
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice1_EventScript_SageAside
	end

EcruteakCity_SageOffice1_EventScript_SageAside::
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	end

EcruteakCity_SageOffice1_EventScript_Sign::
	msgbox EcruteakCity_SageOffice1_Text_Sign, MSGBOX_SIGN
	end

EcruteakCity_SageOffice1_Text_Sign:
	.string "La campana di latta risuona limpida per\n"
	.string "coloro che sono protetti dalla torre.$"

EcruteakCity_SageOffice2_EventScript_SageA::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice2_EventScript_SageA4
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_SageOffice2_EventScript_SageA2
	msgbox EcruteakTinTowerEntrance_Text_SageNoBadge, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA2::
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell1, MSGBOX_DEFAULT
	waitmessage
	playse SE_M_PETAL_DANCE
	waitse
	playse SE_PIN
	applymovement LOCALID_SAGEOFFICE_SAGE, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SAGEOFFICE_SAGE
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SAGEOFFICE_SAGE, EcruteakCity_SageOffice2_Movement_StandAside
	waitmovement 0
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	setflag FLAG_HIDE_TINTOWER_GUARD
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA3::
	msgbox EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA4::
	msgbox EcruteakTinTowerEntrance_Text_SageDone, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_SageOffice2_EventScript_SageB::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 10, EcruteakCity_SageOffice2_EventScript_B2
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, EcruteakCity_SageOffice2_EventScript_B2
	msgbox EcruteakTinTowerEntrance_Text_WanderingSage, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_B2::
	msgbox EcruteakTinTowerEntrance_Text_WanderingSageClearBell, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageC::
	lock
	faceplayer
	msgbox EcruteakTinTowerEntrance_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_Movement_StandAside:
	walk_left
	face_down
	step_end

EcruteakTinTowerEntrance_Text_SageNoBadge:
	.string "La TORRE CAMPANA è vietata a chi\n"
	.string "non ne è degno. Mi dispiace, ma dovrai\l"
	.string "andartene.$"

EcruteakTinTowerEntrance_Text_SageWithBadge:
	.string "La TORRE CAMPANA è vietata a chiunque\n"
	.string "non possieda la MEDAGLIA della PALESTRA di AMARANTOPOLI.\p"
	.string "Ah!\p"
	.string "La MEDAGLIA della PALESTRA di AMARANTOPOLI! Prego, passa\n"
	.string "pure.$"

EcruteakTinTowerEntrance_Text_SageNoClearBell:
	.string "È accaduto un evento straordinario.\p"
	.string "Mi perdoni, ma devo chiederle\n"
	.string "you andartene.\p"
	.string "…Ciò che placa l'anima…\p"
	.string "I TRE SAGGI dicono cose\n"
	.string "davvero difficili da comprendere…$"

EcruteakTinTowerEntrance_Text_SageHearsClearBell1:
	.string "È accaduto un evento straordinario.\p"
	.string "Mi perdoni, ma devo chiederle\n"
	.string "you andartene.\p"
	.string "..............................$"
EcruteakTinTowerEntrance_Text_SageHearsClearBell2:
	.string "Ah!\p"
	.string "Il suono della CAMPANA CHIARA!\p"
	.string "È… È sublime!\p"
	.string "Non ho mai sentito un suono così\n"
	.string "meraviglioso!\p"
	.string "Il rintocco di quella campana rivela\n"
	.string "l'anima di chi la porta.\p"
	.string "Tu…\p"
	.string "Potresti riuscire a entrare nella\n"
	.string "TORRE CAMPANA.\p"
	.string "Prego, procedi.$"

EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn:
	.string "Prego, procedi.$"

EcruteakTinTowerEntrance_Text_SageDone:
	.string "Il rintocco di quella campana rivela\n"
	.string "l'anima di chi la porta.\p"
	.string "Tu…\n"
	.string "Sei davvero degno.$"

EcruteakTinTowerEntrance_Text_WanderingSage:
	.string "La TORRE CAMPANA che hai davanti è una torre di nove\n"
	.string "piani, di una bellezza divina.\p"
	.string "Placa l'anima di chiunque\n"
	.string "la ammiri.$"

EcruteakTinTowerEntrance_Text_WanderingSageClearBell:
	.string "La TORRE CAMPANA ha tremato! Un POKéMON deve essere\n"
	.string "tornato in cima!$"

EcruteakTinTowerEntrance_Text_Gramps:
	.string "Due torri… Due POKéMON…\p"
	.string "Ma quando una delle torri bruciò, entrambi i\n"
	.string "POKéMON volarono via e non tornarono più.$"
