//
//  CNStreamServiceProtocol.h
//  CNLiveNetPlusBusiness
//  直播推流模块
//  Created by daojian on 2020/4/6.
//  Copyright © 2020 cnlive. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <CNLiveBeeHive/CNLiveBeeHive.h>

NS_ASSUME_NONNULL_BEGIN

@protocol CNStreamServiceProtocol <NSObject,BHServiceProtocol>
@optional

/// 获取直播推流控制器
/// @param params 需要的参数都在params， params 需要包含下面这些参数
    /* 头像 icon
        主播昵称 spName
        粉丝数   fanNumber
        直播间id   roomID
        活动id   activityId
        主播ID   channelId
        推流地址  url
     */
- (UIViewController *)getStreamController:(NSDictionary *)params;
@end

NS_ASSUME_NONNULL_END
