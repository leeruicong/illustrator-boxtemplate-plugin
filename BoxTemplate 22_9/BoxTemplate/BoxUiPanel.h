#pragma once

#include "AITypes.h"
#include "SPBasic.h"
#include "ADMDialog.h"

// 自定义命名空间
class BoxUiPanel
{
public:
    static AIErr Register();
    static ASErr CreatePanelUI(SPInterfaceMessage* message);

    static void GenerateButtonClicked(ADMItemRef item, ADMNotifierRef notifier);
};
#pragma once
