//
//  Header.h
//  CNLiveModuleServiceProtocols
//
//  Created by 梁星国 on 2020/4/15.
//

#import <CNLiveBeeHive/CNLiveBeeHive.h>

NS_ASSUME_NONNULL_BEGIN

@protocol CNLiveBOrganizationValidationProtocol <NSObject,BHServiceProtocol>
@optional


/// 机构认证界面
/// @param params 参数
- (UIViewController *)getOrganizationValidationController:(NSDictionary *)params;

///  机构详情界面
/// @param params 需要的参数都在params
    
- (UIViewController *)getOrganizationDetailController:(NSDictionary *)params;
@end

NS_ASSUME_NONNULL_END
