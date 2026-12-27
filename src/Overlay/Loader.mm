#import <UIKit/UIKit.h>

#import "Overlay/Overlay.h"

@interface Loader : NSObject
@end

@implementation Loader

static Loader *gLoader = nil;
static Overlay *gOverlay = nil;

+ (UIWindow *)keyWindow
{
    for (UIScene *scene in UIApplication.sharedApplication.connectedScenes) {
        if (![scene isKindOfClass:UIWindowScene.class]) {
            continue;
        }
        for (UIWindow *window in ((UIWindowScene *)scene).windows) {
            if (window.isKeyWindow) {
                return window;
            }
        }
    }
    return UIApplication.sharedApplication.windows.firstObject;
}

+ (void)attach
{
    UIWindow *window = [self keyWindow];
    if (window == nil || window.windowScene == nil) {
        return;
    }
    if (gOverlay == nil) {
        gOverlay = [[Overlay alloc] init];
    }
    if (gOverlay.view.superview != window) {
        [window addSubview:gOverlay.view];
    }

    UITapGestureRecognizer *show =
        [[UITapGestureRecognizer alloc] initWithTarget:self action:@selector(showMenu)];
    show.numberOfTapsRequired = 2;
    show.numberOfTouchesRequired = 3;
    [window addGestureRecognizer:show];

    UITapGestureRecognizer *hide =
        [[UITapGestureRecognizer alloc] initWithTarget:self action:@selector(hideMenu)];
    hide.numberOfTapsRequired = 2;
    hide.numberOfTouchesRequired = 2;
    [window addGestureRecognizer:hide];
}

+ (void)showMenu
{
    [Overlay setMenuVisible:YES];
}

+ (void)hideMenu
{
    [Overlay setMenuVisible:NO];
}

+ (void)load
{
    dispatch_after(dispatch_time(DISPATCH_TIME_NOW, (int64_t)(4 * NSEC_PER_SEC)),
                   dispatch_get_main_queue(), ^{
                       gLoader = [Loader new];
                       [Loader attach];
                   });
}

@end
