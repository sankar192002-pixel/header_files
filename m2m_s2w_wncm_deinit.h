/*===============================================================================================*/
/* >>> Copyright (C) Telit Communications S.p.A. Italy (TS) All Rights Reserved. <<< */
/*!
  @file
    ../../inc/cmd_handler/ncm/m2m_s2w_wncm_deinit.h

  @brief
    This file contains the public APIs and structures of deinit of WNCM

  @details
    

  @notes
    

  @author
    Tool Generated

  @date
    05/09/19
*/

#ifndef  M2M_S2W_WNCM_DEINIT_H
#define  M2M_S2W_WNCM_DEINIT_H

/* Global declarations =======================================================================*/


/** Command declaration for wncm deinit */
extern const M2M_PARSER_CMD_T wncm_deinit; 

/* Global typedefs ===========================================================================*/

/* Global functions ==========================================================================*/
/*--------------------------------------------------------------------------------------------*/
/*!
  @ingroup
    WNCM

  @brief
    m2m_s2w_wncm_deinit is called to process deinit.

  @details
    This command is used to deinitialize the NCM module

  @param IN - pHandle
    Parser Handle to be passed while calling response
  @param IN - WHandle
    It specifies the WHandle obtained after issuing AT+WNI command.
    
    PARAMETER RANGE:0-1
    DEFAULT VALUE:

  @return
    If AT+WNDI is successful, returns SUCCESS else FAILURE. 

  @note
    AT+WNDC command should be issued.

  @b
  @code
    
  @endcode
*/
/*--------------------------------------------------------------------------------------------*/
M2MB_STATUS_T m2m_s2w_wncm_deinit( M2M_PARSER_CMD_HANDLE_T* pHandle, 
    UINT32  WHandle );



#endif

