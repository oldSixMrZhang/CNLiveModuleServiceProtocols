//
//  CNMessageServiceProtocol.h
//  CNLiveNetPlusBusiness
//   消息模块
//  Created by daojian on 2020/4/8.
//  Copyright © 2020 cnlive. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <CNLiveBeeHive/BeeHive.h>

NS_ASSUME_NONNULL_BEGIN

@protocol CNMessageServiceProtocol <BHServiceProtocol>

/// 获取消息控制器
- (UIViewController *)getMessageViewController;

/// 设置配置信息，必须设置
/// @param identifier 用户id
/// @param appId APPID
/// @param sdkAppId 腾讯IM sdkAppId
/// @param appKey appkey
/// @param busiId 腾讯IM 推送证书 id
- (void)setUpUserId:(NSString *)identifier appId:(NSString *)appId sdkAppId:(NSString *)sdkAppId appKey:(NSString *)appKey busiId:(uint32_t )busiId;

/// 登陆IM
/// @param identifier 用户id
/// @param appId APPID
/// @param sdkAppId 腾讯IM sdkAppId
/// @param appKey appkey
/// @param busiId 腾讯IM 推送证书 id
- (void)loginIM:(NSString *)identifier appId:(NSString *)appId sdkAppId:(NSString *)sdkAppId appKey:(NSString *)appKey busiId:(uint32_t )busiId;

@end

NS_ASSUME_NONNULL_END
