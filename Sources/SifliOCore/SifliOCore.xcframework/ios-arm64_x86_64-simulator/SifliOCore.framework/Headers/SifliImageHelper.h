//
//  SifliImageHelper.h
//  SifliOCore
//
//  Created by congqiang on 2026/5/6.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <AVFoundation/AVFoundation.h>
#import <SifliOCore/SifliVideoYuvFrame.h>
#import <SifliOCore/SifliImageObjectHelper.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSUInteger, SFImageContentMode) {
    ///缩放 调整 并填充，允许裁剪以适配比例
    SFImageContentModeScaleAspectFill = 0,
    ///缩放调整自适应，不裁剪，允许添加黑边以适配比例
    SFImageContentModeScaleAspectFit = 1,
};

/// 视频/图像投屏的转换协议。这个协议需要专门的图像库SifliImageLib.framework实现。
@protocol SifliImageHelper <NSObject>

/// 注入日志对象，在一些动态库中不能直接使用SFLog,可能符号冲突
/// - Parameter helper: 对象接口，它上面提供日志调用和对象创建方法.
- (void)injectObjectHelper:(SifliImageObjectHelper *)helper;
/// 获取版本号字符串
- (NSString *)version;
/// 将UIImage 转为jpeg数据
/// - Parameters:
///   - quality: jpeg 质量
- (NSData *)makeYCbCrJpgWithImage:(UIImage *)image quality:(float)quality;
- (NSData *)makeYCbCrJpgWithPixcel:(CVPixelBufferRef)image quality:(float)quality;


/// 将UIImage转为yuv i420数据
/// - Parameter image: 图像数据
- (NSData *)makeI420WithImage:(UIImage *)image;
- (SifliVideoYuvFrame *)makeI420WithVideoFrame:(CMSampleBufferRef)sample;

/// 将视频帧转为YUV I420
/// - Parameters:
///   - sample: 视频帧
///   - size: 目标尺寸，便于提前缩放提升编码效率
- (SifliVideoYuvFrame *)makeI420WithVideoFrame:(CMSampleBufferRef)sample scaleSize:(CGSize)size;

- (SifliVideoYuvFrame *)makeI420WithPixelFrame:(CVPixelBufferRef)sample;
- (SifliVideoYuvFrame *)makeI420WithPixelFrame:(CVPixelBufferRef)sample scaleSize:(CGSize)size;


/// 将YUV I420数据转为jpeg.
/// 支持目标尺寸控制，方向旋转，质量控制
/// 通常用于视频投屏
/// - Parameters:
///   - srcI420: YUV I420数据
///   - srcWidth: 图像原始宽度
///   - srcHeight: 图像原始高度
///   - dstWidth: 图像目标宽度
///   - dstHeight: 图像目标高度
///   - rotation: 旋转方向 0,90,180,270
///   - isMirror: 是否水平镜像
///   - quality: jpeg质量参数0~1
///   - imageContentMode 图像模式 0 ScaleAspectFill,1 ScaleAspectFit
- (NSData *)processToJpegWithI420:(NSData *)srcI420
                         srcWidth:(uint32_t)srcWidth
                        srcHeight:(uint32_t)srcHeight
                         dstWidth:(uint32_t)dstWidth
                        dstHeight:(uint32_t)dstHeight
                         rotation:(int)rotation
                         isMirror:(BOOL)isMirror
                          quality:(float)quality
                          imageContentMode:(SFImageContentMode)imageContentMode;

@end

NS_ASSUME_NONNULL_END
