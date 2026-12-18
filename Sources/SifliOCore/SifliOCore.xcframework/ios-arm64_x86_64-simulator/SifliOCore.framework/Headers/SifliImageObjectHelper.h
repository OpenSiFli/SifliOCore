//
//  SifliImageObjectHelper.h
//  SifliOCore
//
//  Created by congqiang on 2026/12/17.
//

#import <Foundation/Foundation.h>
#import <SifliOCore/SFLogInterface.h>
#import <SifliOCore/SifliVideoYuvFrame.h>

NS_ASSUME_NONNULL_BEGIN

@interface SifliImageObjectHelper : NSObject
- (instancetype)init;
- (id<SFLogInterface>)getDynLog;
- (SifliVideoYuvFrame *)createYuvFrame;
@end

NS_ASSUME_NONNULL_END
