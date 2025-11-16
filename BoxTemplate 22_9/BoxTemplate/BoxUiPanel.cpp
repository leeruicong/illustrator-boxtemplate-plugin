#include "IllustratorSDK.h"
#include "SPBlocks.h"
#include "SPFiles.h"
#include "SPPlugs.h"
#include "SPBasic.h"
#include "Plugin.h"
#include "SDKErrors.h"
#include "ADMDialog.h"
#include "ADMItem.h"


// 你的按钮 ID（确保和 BoxTemplateID.h 中定义一致）
#define kGenerateButtonID 1001

// 面板注册（你暂时不做 ADM 面板也没关系，先放这里）
AIErr BoxUiPanel::Register()
{
    // 若未来使用 ADM Dialogs，可注册 UI 面板
    return kNoErr;
}

// 你点击按钮时的反应函数（核心）
void BoxUiPanel::GenerateButtonClicked(ADMItemRef item, ADMNotifierRef notifier)
{
    // 在这里调用你的算法逻辑
    sAIUser->MessageAlert(ai::UnicodeString("Generate Button Clicked!"));

    // 调用你的 C++ 算法函数，例如 BoxTemplate::Generate()
    GenerateBox(); // 假设你算法主函数叫这个
}
// 创建空的 CreatePanelUI 函数（壳）
ASErr CreatePanelUI(SPInterfaceMessage* message) {
    // TODO: 以后再填入实际的 UI 生成代码
    return kNoErr;
}
