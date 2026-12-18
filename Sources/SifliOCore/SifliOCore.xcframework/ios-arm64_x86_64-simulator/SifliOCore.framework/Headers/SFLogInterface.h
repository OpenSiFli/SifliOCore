//
//  SFLogInterface.h
//  SifliOCore
//
//  Created by congqiang on 2026/12/17.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@protocol SFLogInterface<NSObject>
- (void)logInfoWithTag:(NSString *)tag msg:(NSString *)msg;
- (void)logWarnWithTag:(NSString *)tag msg:(NSString *)msg;
- (void)logDebugWithTag:(NSString *)tag msg:(NSString *)msg;
- (void)logErrorWithTag:(NSString *)tag msg:(NSString *)msg;
@end
NS_ASSUME_NONNULL_END
