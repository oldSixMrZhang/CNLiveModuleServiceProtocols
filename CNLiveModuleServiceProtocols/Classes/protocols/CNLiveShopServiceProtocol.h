//
//  CNLiveShopServiceProtocol.h
//  MainModule
//
//  Created by 张旭 on 2019/10/21.
//  Copyright © 2019 cnlive. All rights reserved.
//
#import <CNLiveBeeHive/CNLiveBeeHive.h>

@protocol CNLiveShopServiceProtocol <NSObject,BHServiceProtocol>

/** 设置商品描述 */
- (void)setShopStr:(NSString *)shopStr;

/** 获取商品控制器 */
- (UIViewController *)getShopViewController;

@end

