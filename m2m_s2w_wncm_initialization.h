/*===============================================================================================*/
/* >>> Copyright (C) Telit Communications S.p.A. Italy (TS) All Rights Reserved. <<< */
/*!
  @file
    ../../inc/cmd_handler/ncm/m2m_s2w_wncm_initialization.h

  @brief
    This file contains the public APIs and structures of initialization of WNCM

  @details
    

  @notes
    

  @author
    Tool Generated

  @date
    02/06/18
*/

#ifndef  M2M_S2W_WNCM_INITIALIZATION_H
#define  M2M_S2W_WNCM_INITIALIZATION_H

/* Global declarations =======================================================================*/


/** Command declaration for wncm initialization */
extern const M2M_PARSER_CMD_T wncm_initialization; 

/* Global typedefs ===========================================================================*/

/**
  @brief
    Structure defining response for m2m_s2w_wncm_initialization command/api

  @details
    If initialization is successful +WNI:whandle {0 or 1} is sent else +WNI:Fail is sent. 

*/
typedef struct M2M_S2W_WNCM_INITIALIZATION_RSP_S
{
    INT32   whandle;
}M2M_S2W_WNCM_INITIALIZATION_RSP_T;

/* Global functions ==========================================================================*/
/*--------------------------------------------------------------------------------------------*/
/*!
  @ingroup
    WNCM

  @brief
    m2m_s2w_wncm_initialization is called to process initialization.

  @details
    This command takes care of initialization of NCM module depends on the mode which was passed by 
    the user. 

  @param IN - pHandle
    Parser Handle to be passed while calling response
  @param IN - MODE
    Mode to initialize the NCM module. If user wants to initialize in STATION MODE the 0 should 
    pass and if the user wants to initialize in AP MODE 1 should pass 
    PARAMETER RANGE:0-1
    DEFAULT VALUE:0

  @return
    If initialization of NCM module is successful, it returns whandle, else returns ERROR. 

  @note
    Nothing. 

  @b
  @code
    User wants the mode as AP , so he/she has given 1 as input parameter. If user wants the mode as 
    STA, he/she should give 0 as input parameter. 
    device_id = m2mb_ncm_init(MODE, NULL, NULL );

    if((device_id != 0) && (device_id != 1))
    {
        return M2MB_ERROR;
    }
    return M2MB_OK;
    
 
  @endcode
*/
/*--------------------------------------------------------------------------------------------*/
M2MB_STATUS_T m2m_s2w_wncm_initialization( M2M_PARSER_CMD_HANDLE_T* pHandle, 
    UINT32  MODE,
    UINT32 bandwidth,
    UINT8 disable_concurrent,
    UINT8 adaptivity_mode);



#endif

