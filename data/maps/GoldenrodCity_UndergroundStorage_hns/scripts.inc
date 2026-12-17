GoldenrodCity_UndergroundStorage_hns_MapScripts::
	.byte 0

GoldenrodCity_UndergroundStorage_EventScript_Director::
    lock
    faceplayer
    checkitem ITEM_CARD_KEY
    goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_UndergroundStorage_EventScript_Director2
    msgbox RadioTowerBasement_Text_DirectorIntro, MSGBOX_DEFAULT
    closemessage
    giveitem ITEM_CARD_KEY
    msgbox RadioTowerBasement_Text_DirectorCardKey, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Director2::
    msgbox RadioTowerBasement_Text_DirectorAfter, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Grunt19::
    trainerbattle_single TRAINER_GRUNT_19_HNS, RadioTowerBasement_Text_GruntM24Seen, RadioTowerBasement_Text_GruntM24Beaten
	msgbox RadioTowerBasement_Text_GruntM24After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Grunt12::
    trainerbattle_single TRAINER_GRUNT_12_HNS, RadioTowerBasement_Text_GruntM14Seen, RadioTowerBasement_Text_GruntM14Beaten
	msgbox RadioTowerBasement_Text_GruntM14After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Eto::
    trainerbattle_single TRAINER_ETO_3_HNS, RadioTowerBasement_Text_GruntM15Seen, RadioTowerBasement_Text_GruntM15Beaten
	msgbox RadioTowerBasement_Text_GruntM15After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Item_TM_CALM_MIND::
    finditem ITEM_TM_CALM_MIND
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_MaxEther::
    finditem ITEM_MAX_ETHER
    end

RadioTowerBasement_Text_GruntM24Seen:
    .string "Come sei arrivato fin qui?\p"
    .string "Immagino che non si possa evitare. Ti\n"
    .string "eliminerò.$"

RadioTowerBasement_Text_GruntM24Beaten:
    .string "Sono stato eliminato…$"

RadioTowerBasement_Text_GruntM24After:
    .string "Il TEAM ROCKET continuerà ad aspettare\n"
    .string "il ritorno di GIOVANNI.\p"
    .string "Faremo qualsiasi cosa.$"

RadioTowerBasement_Text_GruntM14Seen:
    .string "Non andrai oltre!\p"
    .string "Non mostro pietà ai miei nemici,\n"
    .string "nemmeno ai mocciosi!$"

RadioTowerBasement_Text_GruntM14Beaten:
    .string "Maledizione!$"

RadioTowerBasement_Text_GruntM14After:
    .string "Ho perso…\p"
    .string "Ti prego, perdonami, GIOVANNI!$"

RadioTowerBasement_Text_GruntM15Seen:
    .string "Ih ih ih! Guarda chi si vede!\p"
    .string "Pronto? Ora sono davvero forte!$"

RadioTowerBasement_Text_GruntM15Beaten:
    .string "Ih ih ih! Sei davvero bravo!\p"
    .string "Questa storia del TEAM ROCKET è soltanto\n"
    .string "un lavoro, ma vedo che fa del male agli altri.\p"
    .string "Basta, me ne vado.\p"
    .string "Grazie mille. Mi dispiace, GIOVANNI!$"

RadioTowerBasement_Text_GruntM15After:
    .string "Ih ih ih! È stato uno spasso!\n"
    .string "Mi ricorderò di te!$"

RadioTowerBasement_Text_DirectorIntro:
    .string "DIRETTORE: Chi? Cosa? Sei venuto a\n"
    .string "salvarmi?\p"
    .string "Grazie!\p"
    .string "La TORRE RADIO!\p"
    .string "Che cosa sta succedendo?\p"
    .string "È stata conquistata dal TEAM ROCKET?\p"
    .string "Ecco. Prendi questa CHIAVE MAGNETICA.$"

RadioTowerBasement_Text_DirectorCardKey:
    .string "DIRETTORE: Usala per aprire le\n"
    .string "saracinesche al 3° PIANO.$"

RadioTowerBasement_Text_DirectorAfter:
    .string "Ti prego, aiutaci.\p"
    .string "Non sappiamo che cosa faranno se\n"
    .string "riusciranno a controllare il trasmettitore.\p"
    .string "Potrebbero persino riuscire a controllare\n"
    .string "i POKéMON tramite un segnale speciale!\p"
    .string "Sei l'unico a cui posso rivolgermi.\p"
    .string "Ti prego, salva la TORRE RADIO…\p"
    .string "E tutti i POKéMON della regione!$"
