#ifndef __SW_MGNT_STUB_APP_H__
#define __SW_MGNT_STUB_APP_H__

#include "qapi_lwm2m.h"

int32_t app_free_resource_info (qapi_Net_LWM2M_Resource_Info_t *resourceP);

int32_t app_free_instance_info(qapi_Net_LWM2M_Instance_Info_t *instanceP);

void software_mngt_init(void);

void sw_mgnt_handle_update_state_input(int32_t option);
 
int32_t sw_mgnt_handle_delete_instance(uint8_t instance_id );  
static int32_t sw_mgnt_handle_create_instance(void);  

qapi_Status_t software_mgnt_app_callback( qapi_Net_LWM2M_App_Handler_t handler, qapi_Net_LWM2M_Data_t * lwm2m_data);

#endif /*__SW_MGNT_STUB_APP_H__*/
