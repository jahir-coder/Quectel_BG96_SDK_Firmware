/*****************************************************************************
  Copyright (c) 2016 Qualcomm Technologies, Inc.
  All Rights Reserved.
  Confidential and Proprietary - Qualcomm Technologies, Inc.
*****************************************************************************/
#if defined(__EXAMPLE_TEST__)

#include <time.h>
#include <stdlib.h>
#include <string>
#include <sstream>
#include <iostream>
#include <inttypes.h>
#include "stdarg.h"

extern "C"
{
	#include "qapi_fs_types.h"
	#include "qapi_uart.h"
	#include "qapi_timer.h"
	#include "qapi_diag.h"
	#include "quectel_utils.h"
	#include "qapi_location.h"
	#include "txm_module.h"
	#include "quectel_uart_apis.h"
}


using namespace std;



/**************************************************************************
*                                 GLOBAL
***************************************************************************/

/*==========================================================================
  Signals used for waiting in test app for callbacks
===========================================================================*/
//extern "C" 
//{
static char tx_buff[1024];
QT_UART_CONF_PARA uart1_conf =
{
	NULL,
	QT_UART_PORT_02,
	tx_buff,
	sizeof(tx_buff),
	NULL,
	NULL,
	115200
};

class Rectangle
{
    public :
    Rectangle()
    {};
    Rectangle(int iLeftX,int iLeftY,int iRightX,int iRightY)
    {
		this->iLeftX=iLeftX;
		this->iLeftY=iLeftY;
		this->iRightX=iRightX;
		this->iRightY=iRightY;
    }
    int Area()
    {
		return (iRightX-iLeftX)*(iRightY-iLeftY);
    }
    private:
    int iLeftX;
    int iLeftY;
    int iRightX;
    int iRightY;
};
void test(void)
{
    Rectangle r(1,1,4,4);
    qt_uart_dbg(uart1_conf.hdlr,"Area:%d", r.Area());

}

extern "C" int quectel_task_entry(void)
{
    uint32 count = 0;
	qapi_Timer_Sleep(5000, QAPI_TIMER_UNIT_MSEC, true);
	uart_init(&uart1_conf);
    qt_uart_dbg(uart1_conf.hdlr,"QT# quectel_task_entry ~~~");  
	while(1)
	{
        qt_uart_dbg(uart1_conf.hdlr,"test:%d",count++);
        test();
        qapi_Timer_Sleep(1000, QAPI_TIMER_UNIT_MSEC, true);
    }
	return 0;
}
#endif /*__EXAMPLE_GPS__*/

