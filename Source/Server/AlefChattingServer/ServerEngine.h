#if !defined(__SERVERENGINE_H__)
#define __SERVERENGINE_H__

#include "AgsEngine.h"
#include "AsCommonLib.h"
#include "AuDatabase2.h"
#include "AgsmInterServerLink.h"
#include "ApmObject.h"
#include "AuExcelTxtLib.h"
#include "AgpmAI2.h"
#include "AgpmGrid.h"
#include "AgpmItem.h"
#include "AgpmCombat.h"
#include "AgpmAdmin.h"
#include "AgpmChatting.h"
#include "AgpmPathFind.h"
#include "AgpmParty.h"
#include "AgpmSummons.h"
#include "AgpmEventBinding.h"
#include "AgpmUIStatus.h"
#include "AgpmGuild.h"
#include "AgpmWorld.h"
#include "AgpmQuest.h"
#include "AgpmResourceInfo.h"
#include "AgpmBillInfo.h"
#include "AgpmLogin.h"
#include "AgpmScript.h"
#include "AgpmConfig.h"
#include "AgpmSystemMessage.h"
#include "AgpmSiegeWar.h"

#include "AgpmLog.h"
#include "AgsmLog.h"

#include "AgsmSystemMessage.h"
#include "AgsmMap.h"
#include "AgsmItem.h"
#include "AgsmItemConvert.h"
#include "AgsmItemManager.h"
#include "AgsmCharManager.h"
#include "AgsmSkill.h"
#include "AgsmSkillManager.h"
#include "AgsmLoginServer.h"
#include "AgsmLoginClient.h"
#include "AgsmLoginDB.h"
#include "AgsmUIStatus.h"
#include "AgsmChatting.h"
#include "AgsmParty.h"
#include "AgsmGuild.h"
#include "AgsmAdmin.h"
#include "AgsmWorld.h"
#include "AgsmQuest.h"
#include "AgsmEventSkillMaster.h"
#include "AgsmDropItem.h"
#include "AgsmEventTeleport.h"
#include "AgpmAuction.h"
#include "AgsmAuction.h"
#include "AgsmBillInfo.h"
#include "AgsmGKforPCRoom.h"
#include "AgsmPvP.h"
#include "AgsmReturnToLogin.h"
#include "AgsmStartupEncryption.h"
#include "AgsmConfig.h"
#include "AgsmServerStatus.h"
#include "AgpmArchlord.h"
#include "AgpmEventQuest.h"

#include "AgpmTitle.h"
#include "AgsmTitle.h"
#include "AgsmPrivateTrade.h"
#include "AgpmShrineBattle.h"
#include "AgsmShrineBattle.h"
#include "AgpmAreaChatting.h"
#include "AgsmAreaChatting.h"
#include "AgsmEventSpawn.h"

#include "AgsEngine.h"

class ServerEngine : public AgsEngine
{
public:
	ServerEngine();
	~ServerEngine();

	BOOL	OnRegisterModule();
	BOOL	OnTerminate();
};

#endif	//__SERVERENGINE_H__
