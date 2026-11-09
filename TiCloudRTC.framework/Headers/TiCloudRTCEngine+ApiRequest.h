//
//  TiCloudRTCEngine+ApiRequest.h
//  TiCloudRTC
//
//  Created by 高延波 on 2022/8/22.
//

#import "TiCloudRTCEngine.h"

NS_ASSUME_NONNULL_BEGIN

@class TiCloudRTCUploadContextSnapshot;

@interface TiCloudRTCEngine (ApiRequest)

/// 注册SDK接口
-(void)registerSdk:(void (^)(void))successBlock error:(void (^)(TiCloudRtcErrCode nErrorCode, NSString *errorDes))errorBlock;

/// 呼叫前获取呼叫信息
-(void)getCallInfo:(void (^)(NSString *newAccessToken, NSInteger expires))successBlock error:(void (^)(TiCloudRtcErrCode nErrorCode, NSString *errorDes))errorBlock;

/// 获取新的RTC和RTM  Token
- (void)getAgoraNewToken:(void(^)(void))successBlock error:(void(^)(TiCloudRtcErrCode nErrorCode, NSString *errorDes))errorBlock;

/// 刷新AccessToken
- (void)renewAccessToken:(NSString *)accessToken success:(void(^)(NSInteger expires))successBlock error:(void(^)(TiCloudRtcErrCode nErrorCode, NSString *errorDes))errorBlock;

/// 上传日志（日志模块专用，引擎里没有任何调用点）
/// context 是日志模块在「日志产生/归属结束」那一刻锁内取到的归属快照；传 nil 时按引擎当前上下文自取。
/// 返回 NO：当前没有可上报的归属（未登录、没有通话）或这批日志为空，调用方应保留日志稍后重试。
- (BOOL)uploadLogs:(NSArray *)logs context:(nullable TiCloudRTCUploadContextSnapshot *)context;

@end

NS_ASSUME_NONNULL_END
