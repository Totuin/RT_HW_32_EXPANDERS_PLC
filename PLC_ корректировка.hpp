
	RT_HW_PLC_fle4_20_01.genTick();
	RT_HW_PLC_fle4_20_01.directADC();
		if(RT_HW_PLC_fle4_20_01.freshADC)  {
            RT_HW_PLC_fle4_20_01.freshADC = 0;
            fle4_20_1_Plc_AnalogInput_A0 = RT_HW_PLC_fle4_20_01.sys_A0;
            fle4_20_1_Plc_AnalogInput_A1 = RT_HW_PLC_fle4_20_01.sys_A1;
            fle4_20_1_Plc_AnalogInput_A2 = RT_HW_PLC_fle4_20_01.sys_A2;
            fle4_20_1_Plc_AnalogInput_A3 = RT_HW_PLC_fle4_20_01.sys_A3;
		}
	RT_HW_PLC_fle4_20_01.dac0=fle4_20_1_Plc_AnalogOutput_DO0;	RT_HW_PLC_fle4_20_01.directDAC0();
	RT_HW_PLC_fle4_20_01.dac1=fle4_20_1_Plc_AnalogOutput_DO1;	RT_HW_PLC_fle4_20_01.directDAC1();



	bool SysPar_22725257_lcdButton_1_get() {return(RT_HW_lcd44780.getButton(num, 1));}
	bool SysPar_22725257_lcdButton_2_get() {return(RT_HW_lcd44780.getButton(num, 2));}
	bool SysPar_22725257_lcdButton_3_get() {return(RT_HW_lcd44780.getButton(num, 3));}
	bool SysPar_22725257_lcdButton_4_get() {return(RT_HW_lcd44780.getButton(num, 4));}
	bool SysPar_22725257_lcdButton_5_get() {return(RT_HW_lcd44780.getButton(num, 5));}
