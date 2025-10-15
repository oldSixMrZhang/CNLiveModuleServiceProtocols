//
//  CNLiveMineServiceProtocol.h
//  MainModule
//
//  Created by 张旭 on 2019/10/21.
//  Copyright © 2019 cnlive. All rights reserved.
//

#import <CNLiveBeeHive/CNLiveBeeHive.h>

@protocol CNLiveMineServiceProtocol <NSObject,BHServiceProtocol>
@optional
/** 获取我的页面信息 */
- (NSString *)mineInfoStr;

/** 获取我的页面控制器 */
- (UIViewController *)mineViewController;

@end

