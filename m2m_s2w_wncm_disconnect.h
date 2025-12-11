/*===============================================================================================*/
/* >>> Copyright (C) Telit Communications S.p.A. Italy (TS) All Rights Reserved. <<< */
/*!
  @file
    ../../inc/cmd_handler/ncm/m2m_s2w_wncm_disconnect.h

  @brief
    This file contains the public APIs and structures of disconnect of WNCM

  @details
    

  @notes
    

  @author
    Tool Generated

  @date
    04/03/18
*/

#ifndef  M2M_S2W_WNCM_DISCONNECT_H
#define  M2M_S2W_WNCM_DISCONNECT_H

/* Global declarations =======================================================================*/



/**MACROs for DISCONNECT_STATUS */

#define M2M_WNCM_DISCONNECT_NOT_DISCONNECTED    0
#define M2M_WNCM_DISCONNECT_DISCONNECTED    1
#define M2M_WNCM_DISCONNECT_DOWN    2

/** Command declaration for wncm disconnect */
extern const M2M_PARSER_CMD_T wncm_disconnect; 

/* Global typedefs ===========================================================================*/


/* Global functions ==========================================================================*/
/*--------------------------------------------------------------------------------------------*/
/*!
  @ingroup
    WNCM

  @brief
    m2m_s2w_wncm_disconnect is called to process disconnect.

  @details
    This command take cares of disconnecting the device . 

  @param IN - pHandle
    Parser Handle to be passed while calling response
  @param IN - WHANDLE
    Device ID which user wants to disconnect.
    1 - to disconnect device from network 
    0 - to stop ACESSPOINT
    PARAMETER RANGE:0-1
    DEFAULT VALUE:0

  @return
    If disconnection is successful , then OK will response or else error will response to user 

  @note
    AT+WNCN in STATION mode or AT+WNCR in AP mode are the prerequisites of this command 

  @b
  @code
    The API usage is just calling m3mb_ncm_disconnect function with device_id. Internally this API 
    will take care freeing the memory allocated in ncm init API, disconnects L3 and L2 connection 
    and then deinits the wlan module 
    
    ret = m2mb_ncm_disconnect(device_id);
    if(ret != 0)
    {
        return M2MB_RESLUT_FAILURE;
    }
    return M2MB_OK;
    
 
  @endcode
*/
/*--------------------------------------------------------------------------------------------*/
M2MB_STATUS_T m2m_s2w_wncm_disconnect( M2M_PARSER_CMD_HANDLE_T* pHandle, 
    UINT32  WHANDLE );



#endif

