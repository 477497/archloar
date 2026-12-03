-----------------------------------------------------------------
-- 아크로드 더블 데이 설정파일 - arycoat 2008.04.
--
-- use = 1 (이벤트 사용)
--       0 (이벤트 미사용)
-- wday = 1 (일요일)
--        2 (월요일)
--        3 (화요일)
--        4 (수요일)
--        5 (목요일)
--        6 (금요일)
--        7 (토요일)
-- hour = 시(24시간 기준)
-- min  = 분
--

DoubleEvent = 
{
	use = 1;
	
	exp_ratio = 2000;
	drop_ratio = 2000;
	gheld_drop_ratio = 1000; -- 겔드드랍은 제외
	
	stime1 = { wday = 1, hour = 24, min = 0; };
	etime1 = { wday = 7, hour = 24, min = 0; };

	stime2 = { wday = 0, hour = 0, min = 0; };
	etime2 = { wday = 0, hour = 0, min = 0; };
};
