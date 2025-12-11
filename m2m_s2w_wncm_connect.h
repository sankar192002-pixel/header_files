/*===============================================================================================*/
/* >>> Copyright (C) Telit Communications S.p.A. Italy (TS) All Rights Reserved. <<< */
/*!
  @file
    ../../inc/cmd_handler/ncm/m2m_s2w_wncm_connect.h

  @brief
    This file contains the public APIs and structures of connect of WNCM

  @details
    

  @notes
    

  @author
    Tool Generated

  @date
    01/10/19
*/

#ifndef  M2M_S2W_WNCM_CONNECT_H
#define  M2M_S2W_WNCM_CONNECT_H

/* Global declarations =======================================================================*/



/**MACROs for CONNECT_STATUS */

#define M2M_WNCM_CONNECT_NOT_CONNECTED    0
#define M2M_WNCM_CONNECT_CONNECTED    1
#define M2M_WNCM_CONNECT_DISCONNECTED    2
#define M2M_WNCM_CONNECT_DHCP_FAILED    3
#define M2M_WNCM_CONNECT_AUTO_IP_DONE    4
#define M2M_WNCM_CONNECT_NEW_IP    5
#define M2M_WNCM_CONNECT_IP2WIFI_L2_CONNECTED   6
#define M2M_WNCM_CONNECT_STATIC_IP_FAILED   7

/**MACROs for get CONNECT_STATUS */

#define M2M_WNCM_CONNECT_GET_NOT_CONNECTED    0
#define M2M_WNCM_CONNECT_GET_CONNECTED    1

/** Command declaration for wncm connect */
extern const M2M_PARSER_CMD_T wncm_connect; 

/* Global typedefs ===========================================================================*/

/**
  @brief
    Structure defining response for m2m_s2w_wncm_connect command/api

  @details
    Successful: +WNCN:Connect status,IP Address,Net Mask,Gate Way --OK-- Failure: ERROR Reason: If 
    the parameters are not valid EOR 

*/
typedef struct M2M_S2W_WNCM_CONNECT_RSP_S
{
    UINT32  connect_status;
    M2MB_IP46_ADDR_T * ipv4_address;
    UINT32  net_mask;
    M2MB_IP46_ADDR_T * gate_way;
    M2MB_IP46_ADDR_T * ipv6_address1;
    M2MB_IP46_ADDR_T * ipv6_address2;
    M2MB_IP46_ADDR_T * ipv6_address3;
}M2M_S2W_WNCM_CONNECT_RSP_T;

/**
  @brief
    Structure defining response for m2m_s2w_wncm_connect_get command/api

  @details
    Structure defining response for m2m_s2w_wncm_connect_get command/api

*/
typedef struct M2M_S2W_WNCM_CONNECT_RSP_GET_S
{
    UINT32  connect_status;
    M2MB_IP46_ADDR_T * ipv4_address;
    UINT32  net_mask;
    M2MB_IP46_ADDR_T * gate_way;
    M2MB_IP46_ADDR_T * ipv6_address;
}M2M_S2W_WNCM_CONNECT_RSP_GET_T;

/**
  @brief
    Structure defining user context of IP2WIFI recv call back. 

  @details
    Structure defining user context of ip2wifi_raw_data_recv_cb command/api

*/
typedef struct M2M_S2W_IP2WIFICTX_S
{
    UINT8 nrawrecvready;
    UINT8 nrawautorecv;
    M2M_PARSER_CMD_HANDLE_T HandleRecvReady;
    VOID * m2m_s2w_wncn_sem_handle;
    VOID * m2mb_raw_recvbuf;  /* pointer to receive buffer in the callback */
    UINT16 m2mb_raw_recvbuf_TotalLen;	/* total Length received */
    UINT16 m2mb_raw_recvbuf_ReadLen;  /* Number of bytes read by user */
    UINT8 device_id;
}M2M_S2W_IP2WIFICTX_T;

/* Global functions ==========================================================================*/
/*--------------------------------------------------------------------------------------------*/
/*!
  @ingroup
    WNCM

  @brief
    m2m_s2w_wncm_connect is called to process connect.

  @details
    This command is used to connect the configured network at L2 and L3 level.

  @param IN - pHandle
    Parser Handle to be passed while calling response
  @param IN - WHandle
    It specifies the return value from AT+WNI command.
    PARAMETER RANGE:0-1
    DEFAULT VALUE:
  @param IN - SSID
    It specifies the SSID that has to be connected.
    PARAMETER RANGE:1-32
    DEFAULT VALUE:
  @param IN - PassPhrase
    It specifies the pass phrase required to connect to a network.
    PARAMETER RANGE:0-64
    DEFAULT VALUE:
  @param IN - Channel
    It specifies the channel of an AP to connect.
    PARAMETER RANGE:1-14,36,40,44,48,52,56,60,64,100,104,108,112,116,132,136,140,149,153,157,161,165
    DEFAULT VALUE:0

  @return
    If AT+WNCN is successful, returns SUCCESS else FAILURE. 

  @note
    AT+WNI command is a mandate. If user wants to set static IP address then AT+WNIPC command 
    should be issued.

  @b
  @code
    Use AT+WNI command to initialize NCM module before calling this API. Since it is STATION mode, 
    AT+WNI command should have 0 as parameter. SSID of the AP is Telit_Guest and the password is 
    Welcome. 
    /////////////////Global variables/////////////////////
    #define STATION 0
    #define AP 1
    //////////////////////////////////////////////////////
    
    M2M_PARSER_CMD_HANDLE_T handle;
    M2MB_STATUS_T status;
    handle.parser = 0; //User handle can be passed
    handle.cmd = (VOID*)1;//ID to correlate with the response callback
    ..................
    ..................
    status = m2m_s2w_wncm_initialization(&handle, STATION);
    if(status != M2MB_OK)
    {
        app_dbg_printf("\r\nNCM initialization in STA mode failed - %d", status);
        return M2MB_ERROR;
    }
    else
    {
        app_dbg_printf("\r\nNCM initialization succeeded");
    }
    ..................
    ..................
    status = m2m_s2w_wncm_connect(&handle, whandle, "Telit", "12345678", 6);
    if(status != M2MB_OK)
    {
        app_dbg_printf("\r\nNCM connect failed in STA mode - %d", status);
        return M2MB_ERROR;
    }
    else
    {
        app_dbg_printf("\r\nNCM connect succeeded");
    }
    VOID user_rsp_handle( M2M_PARSER_CMD_HANDLE_T* pHandle, VOID *pData )
    {
        if( pHandle.cmd == 1 )
        {
            M2M_S2W_WNCM_INITIALIZATION_RSP_T *pRsp = pData;
            app_dbg_printf("\r\nFD = %d", pRsp->whandle );
        }
        if( pHandle.cmd == 3 )
        {
            M2M_S2W_WNCM_CONNECT_RSP_T *pRsp = pData;
            if(pData->connect_status == 1)
            {
                UINT8 ip_addr[20] = {0};
                UINT8 gw[20] = {0};
                UINT8 subnetmask[20] = {0};
                
                m2mb_socket_bsd_inet_ntop(M2MB_SOCKET_BSD_AF_INET, &pData->ip_address->Addr4, ip_addr, sizeof(ip_addr));
                m2mb_socket_bsd_inet_ntop(M2MB_SOCKET_BSD_AF_INET, &pData->gate_way->Addr4, gw, sizeof(gw));
                m2mb_socket_bsd_inet_ntop(M2MB_SOCKET_BSD_AF_INET, &pData->net_mask, subnetmask, sizeof(subnetmask));
                
                app_dbg_printf("\r\nip addr %s", ip_addr);
                app_dbg_printf("\r\ngw addr %s", gw);
                app_dbg_printf("\r\nsm addr %s", subnetma
  @endcode
*/
/*--------------------------------------------------------------------------------------------*/
M2MB_STATUS_T m2m_s2w_wncm_connect( M2M_PARSER_CMD_HANDLE_T* pHandle,
    UINT32  WHandle,
    INT8*   SSID,
    INT8*   PassPhrase,
    INT32   Channel,
    INT8    Security_Type,
    INT8    Encryption_Type,
    INT8*   Bssid,
    UINT32  Wep_Key_Id);
/*--------------------------------------------------------------------------------------------*/
/*!
  @ingroup
    WNCM

  @brief
    m2m_s2w_wncm_connect is called to get connect information.

  @details
    If getting is successful '+WNCN:connect status,IP Address,Net Mask,Gate Way' and 'OK' 
	is sent else 'ERROR' is sent.
	
  @param IN - pHandle
    Parser Handle to be passed while calling response

  @return
    Returns success if it gets the information else FAILURE
*/
/*--------------------------------------------------------------------------------------------*/
M2MB_STATUS_T m2m_s2w_wncm_connect_get( M2M_PARSER_CMD_HANDLE_T* pHandle );


#endif

