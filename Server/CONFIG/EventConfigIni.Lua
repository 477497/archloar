-----------------------------------------------------------------
-- Archlord DoubleEvent config (time-table format required by INI\Lua\EventConfig.lua)
--
-- use  = 1 (enabled) / 0 (disabled)
-- wday = 1 (Sun) 2 (Mon) 3 (Tue) 4 (Wed) 5 (Thu) 6 (Fri) 7 (Sat)
-- hour = 0-24, min = 0-59
-- ratio: 100 = 1x, 200 = 2x, 2000 = 20x
-- Each entry in time = { ... } is one event; all ratio fields must be present.
-----------------------------------------------------------------

DoubleEvent = 
{
	use = 1;

	time = {
		{eventnumber = 1, stime = {wday = 1, hour = 0, min = 0;}, etime = {wday = 7, hour = 24, min = 0;}, 
		ratio = {exp_ratio = 2000, drop_ratio = 2000, gheld_drop_ratio = 1000, charisma_drop_ratio = 100, pvp_item_drop = true, pvp_exp_drop = true, pvp_enable = true;};},
		};

};
