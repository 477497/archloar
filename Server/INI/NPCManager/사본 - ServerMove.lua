--
-- 특성화서버 이전 NPC
--

function Main(CID, NID, EID, STEP)
	print("[ServerMove Main() Called]")
	print(CID, NID, EID, STEP)

--	local TID = GetTID(CID)
--	local RACE = GetRace(CID)
--	local LEVEL = GetLevel(CID)
--	local EXP = GetExp(CID)

--	print(TID, RACE, LEVEL, EXP)

	if(EID == 0 and STEP == 0)
	then
		ShowMenu(CID, NID, 10002)
		
	end

	return 0
end

function OnMessageBox(CID, NID, EID, STEP, bBtnIndex, strString)
	print("ServerMove OnMessageBox")
	print(CID, NID, EID, STEP)
	
--	if(EID == 2 and STEP == 0 and bBtnIndex == 1)
--	then
--		CallSystemNPC(CID, NID, 0, 1)
--	elseif(EID == 1 and STEP == 0 and bBtnIndex == 1)
--	then
--		ReturnToLogin(CID)
--	end

	return 0
end

function OnMenu(CID, NID, EID, STEP)
	print("[ServerMove OnMenu() Called]")
	print(CID, NID, EID, STEP)
	
--	if(EID == 1 and STEP == 0) -- 스톰 하이드 서버
--	then
		-- 정책1. 레벨 10 미만은 이동 불가.
--		local LEVEL = GetLevel(CID)
--		if(LEVEL < 10 )
--		then
--			ShowMessageBox(CID, NID, 0, 0, 1, 1000, 2)
--			return 0
--		end

		
		--SetChangeName(CID, NID, 3, 0)
--		print("스톰하이드 서버 이동")
		
--	elseif(EID == 2 and STEP == 0) -- 크라우 서버
--	then
		-- 정책1. 레벨 10 미만은 이동 불가.
--		local LEVEL = GetLevel(CID)
--		if(LEVEL < 10 )
--		then
--			ShowMessageBox(CID, NID, 0, 0, 1, 1000, 2)
--			return 0
--		end

		
		--SetChangeName(CID, NID, 3, 0)
--		print("크라우 서버 이동")

--	elseif(EID == 100)
--	then
--		ShowMessageBox(CID, NID, 101, STEP, 3, 1001, 10)
--	end
	
	return 0
end
