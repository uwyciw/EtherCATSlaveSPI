/**
* \addtogroup PIC32EtherCATSlave PIC32 EtherCAT Slave
* @{
*/

/**
\file PIC32 EtherCAT SlaveObjects
\author ET9300Utilities.ApplicationHandler (Version 1.3.6.0) | EthercatSSC@beckhoff.com

\brief PIC32 EtherCAT Slave specific objects<br>
\brief NOTE : This file will be overwritten if a new object dictionary is generated!<br>
*/

#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
#define PROTO
#else
#define PROTO extern
#endif
/******************************************************************************
*                    Object 0x1600 : Output mapping 0
******************************************************************************/
/**
* \addtogroup 0x1600 0x1600 | Output mapping 0
* @{
* \brief Object 0x1600 (Output mapping 0) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x7001.0<br>
* SubIndex 2 - Reference to 0x7002.0<br>
* SubIndex 3 - Reference to 0x7003.1<br>
* SubIndex 4 - Reference to 0x7003.2<br>
* SubIndex 5 - Reference to 0x7003.3<br>
* SubIndex 6 - Reference to 0x7003.4<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1600[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x7001.0 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x7002.0 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x7003.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x7003.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x7003.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex6 - Reference to 0x7003.4 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1600[] = "Output mapping 0\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x7001.0 */
UINT32 SI2; /* Subindex2 - Reference to 0x7002.0 */
UINT32 SI3; /* Subindex3 - Reference to 0x7003.1 */
UINT32 SI4; /* Subindex4 - Reference to 0x7003.2 */
UINT32 SI5; /* Subindex5 - Reference to 0x7003.3 */
UINT32 SI6; /* Subindex6 - Reference to 0x7003.4 */
} OBJ_STRUCT_PACKED_END
TOBJ1600;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1600 OutputMapping00x1600
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={6,0x70010020,0x70020020,0x70030108,0x70030208,0x70030308,0x70030408}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1A00 : Input mapping 0
******************************************************************************/
/**
* \addtogroup 0x1A00 0x1A00 | Input mapping 0
* @{
* \brief Object 0x1A00 (Input mapping 0) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - Reference to 0x6001.0<br>
* SubIndex 2 - Reference to 0x6002.0<br>
* SubIndex 3 - Reference to 0x6003.1<br>
* SubIndex 4 - Reference to 0x6003.2<br>
* SubIndex 5 - Reference to 0x6003.3<br>
* SubIndex 6 - Reference to 0x6003.4<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1A00[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex1 - Reference to 0x6001.0 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex2 - Reference to 0x6002.0 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex3 - Reference to 0x6003.1 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex4 - Reference to 0x6003.2 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }, /* Subindex5 - Reference to 0x6003.3 */
{ DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ }}; /* Subindex6 - Reference to 0x6003.4 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x1A00[] = "Input mapping 0\000"
"SubIndex 001\000"
"SubIndex 002\000"
"SubIndex 003\000"
"SubIndex 004\000"
"SubIndex 005\000"
"SubIndex 006\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT32 SI1; /* Subindex1 - Reference to 0x6001.0 */
UINT32 SI2; /* Subindex2 - Reference to 0x6002.0 */
UINT32 SI3; /* Subindex3 - Reference to 0x6003.1 */
UINT32 SI4; /* Subindex4 - Reference to 0x6003.2 */
UINT32 SI5; /* Subindex5 - Reference to 0x6003.3 */
UINT32 SI6; /* Subindex6 - Reference to 0x6003.4 */
} OBJ_STRUCT_PACKED_END
TOBJ1A00;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1A00 InputMapping00x1A00
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={6,0x60010020,0x60020020,0x60030108,0x60030208,0x60030308,0x60030408}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1C12 : SyncManager 2 assignment
******************************************************************************/
/**
* \addtogroup 0x1C12 0x1C12 | SyncManager 2 assignment
* @{
* \brief Object 0x1C12 (SyncManager 2 assignment) definition
*/
#ifdef _OBJD_
/**
* \brief Entry descriptions<br>
* 
* Subindex 0<br>
* Subindex 1 - n (the same entry description is used)<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1C12[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }};

/**
* \brief Object name definition<br>
* For Subindex 1 to n the syntax 'Subindex XXX' is used
*/
OBJCONST UCHAR OBJMEM aName0x1C12[] = "SyncManager 2 assignment\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16   u16SubIndex0;  /**< \brief Subindex 0 */
UINT16 aEntries[1];  /**< \brief Subindex 1 - 1 */
} OBJ_STRUCT_PACKED_END
TOBJ1C12;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1C12 sRxPDOassign
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={1,{0x1600}}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x1C13 : SyncManager 3 assignment
******************************************************************************/
/**
* \addtogroup 0x1C13 0x1C13 | SyncManager 3 assignment
* @{
* \brief Object 0x1C13 (SyncManager 3 assignment) definition
*/
#ifdef _OBJD_
/**
* \brief Entry descriptions<br>
* 
* Subindex 0<br>
* Subindex 1 - n (the same entry description is used)<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x1C13[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_UNSIGNED16 , 0x10 , ACCESS_READ }};

/**
* \brief Object name definition<br>
* For Subindex 1 to n the syntax 'Subindex XXX' is used
*/
OBJCONST UCHAR OBJMEM aName0x1C13[] = "SyncManager 3 assignment\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16   u16SubIndex0;  /**< \brief Subindex 0 */
UINT16 aEntries[1];  /**< \brief Subindex 1 - 1 */
} OBJ_STRUCT_PACKED_END
TOBJ1C13;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ1C13 sTxPDOassign
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={1,{0x1A00}}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6001 : GPIO_INPUTS_0
******************************************************************************/
/**
* \addtogroup 0x6001 0x6001 | GPIO_INPUTS_0
* @{
* \brief Object 0x6001 (GPIO_INPUTS_0) definition
*/
#ifdef _OBJD_
/**
* \brief Entry description
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM sEntryDesc0x6001 = { DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ | OBJACCESS_RXPDOMAPPING };
/**
* \brief Object name
*/
OBJCONST UCHAR OBJMEM aName0x6001[] = "GPIO_INPUTS_0\000\377";
#endif //#ifdef _OBJD_

/**
* \brief Object variable
*/
PROTO UINT32 GPIO_INPUTS_00x6001
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
= 0x00
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6002 : GPIO_INPUTS_1
******************************************************************************/
/**
* \addtogroup 0x6002 0x6002 | GPIO_INPUTS_1
* @{
* \brief Object 0x6002 (GPIO_INPUTS_1) definition
*/
#ifdef _OBJD_
/**
* \brief Entry description
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM sEntryDesc0x6002 = { DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READ | OBJACCESS_RXPDOMAPPING };
/**
* \brief Object name
*/
OBJCONST UCHAR OBJMEM aName0x6002[] = "GPIO_INPUTS_1\000\377";
#endif //#ifdef _OBJD_

/**
* \brief Object variable
*/
PROTO UINT32 GPIO_INPUTS_10x6002
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
= 0x00
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x6003 : INPUT_STRUCT
******************************************************************************/
/**
* \addtogroup 0x6003 0x6003 | INPUT_STRUCT
* @{
* \brief Object 0x6003 (INPUT_STRUCT) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - struct_byte_0<br>
* SubIndex 2 - struct_byte_1<br>
* SubIndex 3 - struct_byte_2<br>
* SubIndex 4 - struct_byte_3<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x6003[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_BYTE , 0x8 , ACCESS_READ | OBJACCESS_RXPDOMAPPING }, /* Subindex1 - struct_byte_0 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READ | OBJACCESS_RXPDOMAPPING }, /* Subindex2 - struct_byte_1 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READ | OBJACCESS_RXPDOMAPPING }, /* Subindex3 - struct_byte_2 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READ | OBJACCESS_RXPDOMAPPING }}; /* Subindex4 - struct_byte_3 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x6003[] = "INPUT_STRUCT\000"
"struct_byte_0\000"
"struct_byte_1\000"
"struct_byte_2\000"
"struct_byte_3\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT8 Struct_byte_0; /* Subindex1 - struct_byte_0 */
UINT8 Struct_byte_1; /* Subindex2 - struct_byte_1 */
UINT8 Struct_byte_2; /* Subindex3 - struct_byte_2 */
UINT8 Struct_byte_3; /* Subindex4 - struct_byte_3 */
} OBJ_STRUCT_PACKED_END
TOBJ6003;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ6003 INPUT_STRUCT0x6003
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={4,0,0,0,0}
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7001 : GPIO_OUTPUTS_0
******************************************************************************/
/**
* \addtogroup 0x7001 0x7001 | GPIO_OUTPUTS_0
* @{
* \brief Object 0x7001 (GPIO_OUTPUTS_0) definition
*/
#ifdef _OBJD_
/**
* \brief Entry description
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM sEntryDesc0x7001 = { DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING };
/**
* \brief Object name
*/
OBJCONST UCHAR OBJMEM aName0x7001[] = "GPIO_OUTPUTS_0\000\377";
#endif //#ifdef _OBJD_

/**
* \brief Object variable
*/
PROTO UINT32 GPIO_OUTPUTS_00x7001
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
= 0x00
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7002 : GPIO_OUTPUTS_1
******************************************************************************/
/**
* \addtogroup 0x7002 0x7002 | GPIO_OUTPUTS_1
* @{
* \brief Object 0x7002 (GPIO_OUTPUTS_1) definition
*/
#ifdef _OBJD_
/**
* \brief Entry description
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM sEntryDesc0x7002 = { DEFTYPE_UNSIGNED32 , 0x20 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING };
/**
* \brief Object name
*/
OBJCONST UCHAR OBJMEM aName0x7002[] = "GPIO_OUTPUTS_1\000\377";
#endif //#ifdef _OBJD_

/**
* \brief Object variable
*/
PROTO UINT32 GPIO_OUTPUTS_10x7002
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
= 0x00
#endif
;
/** @}*/



/******************************************************************************
*                    Object 0x7003 : OUTPUT_STRUCT
******************************************************************************/
/**
* \addtogroup 0x7003 0x7003 | OUTPUT_STRUCT
* @{
* \brief Object 0x7003 (OUTPUT_STRUCT) definition
*/
#ifdef _OBJD_
/**
* \brief Object entry descriptions<br>
* <br>
* SubIndex 0<br>
* SubIndex 1 - struct_byte_0<br>
* SubIndex 2 - struct_byte_1<br>
* SubIndex 3 - struct_byte_2<br>
* SubIndex 4 - struct_byte_3<br>
*/
OBJCONST TSDOINFOENTRYDESC    OBJMEM asEntryDesc0x7003[] = {
{ DEFTYPE_UNSIGNED8 , 0x8 , ACCESS_READ },
{ DEFTYPE_BYTE , 0x8 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING }, /* Subindex1 - struct_byte_0 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING }, /* Subindex2 - struct_byte_1 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING }, /* Subindex3 - struct_byte_2 */
{ DEFTYPE_BYTE , 0x8 , ACCESS_READWRITE | OBJACCESS_TXPDOMAPPING }}; /* Subindex4 - struct_byte_3 */

/**
* \brief Object/Entry names
*/
OBJCONST UCHAR OBJMEM aName0x7003[] = "OUTPUT_STRUCT\000"
"struct_byte_0\000"
"struct_byte_1\000"
"struct_byte_2\000"
"struct_byte_3\000\377";
#endif //#ifdef _OBJD_

#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
/**
* \brief Object structure
*/
typedef struct OBJ_STRUCT_PACKED_START {
UINT16 u16SubIndex0;
UINT8 Struct_byte_0; /* Subindex1 - struct_byte_0 */
UINT8 Struct_byte_1; /* Subindex2 - struct_byte_1 */
UINT8 Struct_byte_2; /* Subindex3 - struct_byte_2 */
UINT8 Struct_byte_3; /* Subindex4 - struct_byte_3 */
} OBJ_STRUCT_PACKED_END
TOBJ7003;
#endif //#ifndef _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_

/**
* \brief Object variable
*/
PROTO TOBJ7003 OUTPUT_STRUCT0x7003
#if defined(_PIC32_ETHER_CAT_SLAVE_) && (_PIC32_ETHER_CAT_SLAVE_ == 1)
={4,0,0,0,0}
#endif
;
/** @}*/







#ifdef _OBJD_
TOBJECT    OBJMEM ApplicationObjDic[] = {
/* Object 0x1600 */
{NULL , NULL ,  0x1600 , {DEFTYPE_PDOMAPPING , 6 | (OBJCODE_REC << 8)} , asEntryDesc0x1600 , aName0x1600 , &OutputMapping00x1600, NULL , NULL , 0x0000 },
/* Object 0x1A00 */
{NULL , NULL ,  0x1A00 , {DEFTYPE_PDOMAPPING , 6 | (OBJCODE_REC << 8)} , asEntryDesc0x1A00 , aName0x1A00 , &InputMapping00x1A00, NULL , NULL , 0x0000 },
/* Object 0x1C12 */
{NULL , NULL ,  0x1C12 , {DEFTYPE_UNSIGNED16 , 1 | (OBJCODE_ARR << 8)} , asEntryDesc0x1C12 , aName0x1C12 , &sRxPDOassign, NULL , NULL , 0x0000 },
/* Object 0x1C13 */
{NULL , NULL ,  0x1C13 , {DEFTYPE_UNSIGNED16 , 1 | (OBJCODE_ARR << 8)} , asEntryDesc0x1C13 , aName0x1C13 , &sTxPDOassign, NULL , NULL , 0x0000 },
/* Object 0x6001 */
{NULL , NULL ,  0x6001 , {DEFTYPE_UNSIGNED32 , 0 | (OBJCODE_VAR << 8)} , &sEntryDesc0x6001 , aName0x6001 , &GPIO_INPUTS_00x6001 , NULL , NULL , 0x0000 },
/* Object 0x6002 */
{NULL , NULL ,  0x6002 , {DEFTYPE_UNSIGNED32 , 0 | (OBJCODE_VAR << 8)} , &sEntryDesc0x6002 , aName0x6002 , &GPIO_INPUTS_10x6002 , NULL , NULL , 0x0000 },
/* Object 0x6003 */
{NULL , NULL ,  0x6003 , {DEFTYPE_RECORD , 4 | (OBJCODE_REC << 8)} , asEntryDesc0x6003 , aName0x6003 , &INPUT_STRUCT0x6003, NULL , NULL , 0x0000 },
/* Object 0x7001 */
{NULL , NULL ,  0x7001 , {DEFTYPE_UNSIGNED32 , 0 | (OBJCODE_VAR << 8)} , &sEntryDesc0x7001 , aName0x7001 , &GPIO_OUTPUTS_00x7001 , NULL , NULL , 0x0000 },
/* Object 0x7002 */
{NULL , NULL ,  0x7002 , {DEFTYPE_UNSIGNED32 , 0 | (OBJCODE_VAR << 8)} , &sEntryDesc0x7002 , aName0x7002 , &GPIO_OUTPUTS_10x7002 , NULL , NULL , 0x0000 },
/* Object 0x7003 */
{NULL , NULL ,  0x7003 , {DEFTYPE_RECORD , 4 | (OBJCODE_REC << 8)} , asEntryDesc0x7003 , aName0x7003 , &OUTPUT_STRUCT0x7003, NULL , NULL , 0x0000 },
{NULL,NULL, 0xFFFF, {0, 0}, NULL, NULL, NULL, NULL}};
#endif    //#ifdef _OBJD_
#undef PROTO

/** @}*/
#define _PIC32_ETHER_CAT_SLAVE_OBJECTS_H_
