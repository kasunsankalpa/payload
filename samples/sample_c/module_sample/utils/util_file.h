
/**
 ********************************************************************
 * @file    util_file.h
 * @brief   This is the header file for "util_file.c", defining the structure and
 * (exported) function prototypes.
 *
 * @copyright (c) 2021 DJI. All rights reserved.
 *********************************************************************
 */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef UTIL_FILE_H
#define UTIL_FILE_H

#ifdef SYSTEM_ARCH_LINUX

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include <dji_typedef.h>
#include <stdio.h>

/* Exported constants --------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
typedef struct {
    uint32_t second: 5;
    uint32_t minute: 6;
    uint32_t hour: 5;
    uint32_t day: 5;
    uint32_t month: 4;
    uint32_t year: 7;
} T_UtilFileCreateTime;

/* Exported functions --------------------------------------------------------*/
T_DjiReturnCode UtilFile_GetCreateTime(
    const char *filePath,
    T_UtilFileCreateTime *createTime
);

T_DjiReturnCode UtilFile_GetFileSizeByPath(
    const char *filePath,
    uint32_t *fileSize
);

T_DjiReturnCode UtilFile_GetFileDataByPath(
    const char *filePath,
    uint32_t offset,
    uint32_t len,
    uint8_t *data,
    uint32_t *realLen
);

T_DjiReturnCode DjiFile_Delete(const char *filePath);

T_DjiReturnCode UtilFile_GetFileSize(
    FILE *file,
    uint32_t *fileSize
);

T_DjiReturnCode UtilFile_GetFileData(
    FILE *file,
    uint32_t offset,
    uint16_t len,
    uint8_t *data,
    uint16_t *realLen
);

#ifdef __cplusplus
}
#endif

#endif /* SYSTEM_ARCH_LINUX */

#endif /* UTIL_FILE_H */

/************************ (C) COPYRIGHT DJI Innovations *******END OF FILE******/
