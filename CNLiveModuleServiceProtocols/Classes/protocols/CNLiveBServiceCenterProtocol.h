//
//  Header.h
//  CNLiveModuleServiceProtocols
//
//  Created by 梁星国 on 2020/4/7.
//

#import <CNLiveBeeHive/CNLiveBeeHive.h>
@protocol CNLiveBServiceCenterProtocol <NSObject,BHServiceProtocol>
@optional

/** 获取主页实例 */
- (UIViewController *)serviceCenterViewController;

@end
