//
//  CNLiveHomeServiceProtocol.h
//  MainModule
//
//  Created by 张旭 on 2019/10/19.
//  Copyright © 2019 cnlive. All rights reserved.
//

#import <CNLiveBeeHive/CNLiveBeeHive.h>
@protocol CNLiveHomeServiceProtocol <NSObject,BHServiceProtocol>
@optional
/** 更新首页商品信息 */
- (void)updateHomeShopInfo:(NSString *)shopInfo;

/** 获取主页实例 */
- (UIViewController *)homeViewController;

@end
