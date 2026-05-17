/******************************************************************************
*@file    example_uart.h
*@brief   example of uart operation
*
*  ---------------------------------------------------------------------------
*
*  Copyright (c) 2018 Quectel Technologies, Inc.
*  All Rights Reserved.
*  Confidential and Proprietary - Quectel Technologies, Inc.
*  ---------------------------------------------------------------------------
*******************************************************************************/
#ifndef __EXAMPLE_UART_ATC_H__
#define __EXAMPLE_UART_ATC_H__

#if defined(__EXAMPLE_UART_ATC__)

#define QT_Q_MAX_INFO_NUM		16

typedef struct TASK_COMM_S{
	int msg_id;
	int dat;
	CHAR name[16];
	CHAR buffer[32];
}TASK_MSG;


typedef enum{
	SIG_EVG_ATPIPE_STANDBY_E = 0x0001,
	SIG_EVG_ATPIPE_SENDING_E = 0x0010,
	SIG_EVG_ATPIPE_RECING_E = 0x0100,
	SIG_EVG_ATPIPE_REC_OK_E = 0x1000,

	SIG_EVG_ATPIPE_END
}SIG_EVG_ATPIPE_E;



#endif /*__EXAMPLE_UART_AT__*/

#endif /*__EXAMPLE_UART_AT_H__*/

