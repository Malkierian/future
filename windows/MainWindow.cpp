#include "MainWindow.h"
#include "imgui.h"
#include "imgui_internal.h"
#include <algorithm>
#include "WindowMgr.h"
#include "font.h"
#include "style.h"
#include <string>

void MainWindow::DrawWindow() {
    ImGuiIO& io = ImGui::GetIO();

    ImGui::SetNextWindowSize(ImGui::GetContentRegionAvail());
    ImGui::SetNextWindowPos(ImVec2());
    if (ImGui::BeginChild("MainWindow", ImVec2(), 0, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove)) {
        const ImVec2 windowSize = ImGui::GetCurrentWindow()->Size;
        std::string createLabel = std::string(ICON_FA_ARCHIVE).append(" Create Archive");
        ImVec2 createTextSize = ImGui::CalcTextSize(createLabel.c_str());
        float centerX = windowSize.x - windowSize.x / 2;
        ImGui::SetCursorPosX(centerX - createTextSize.x - (ImGui::GetStyle().FramePadding.x * 2) - (ImGui::GetStyle().ItemSpacing.x / 2));
        ImGui::SetCursorPosY(32);
        if (ImGui::Button(createLabel.c_str())) {
            gWindowMgr.SetCurWindow(WindowId::Create);
        }

        ImGui::SameLine();

        std::string exploreLabel = std::string(ICON_FA_ARCHIVE).append(" Explore Archive");
        ImVec2 exploreTextSize = ImGui::CalcTextSize(exploreLabel.c_str());
        ImGui::SetCursorPosX(centerX + ImGui::GetStyle().FramePadding.x + (ImGui::GetStyle().ItemSpacing.x / 2));
        if (ImGui::Button(exploreLabel.c_str())) {
            gWindowMgr.SetCurWindow(WindowId::Explore);
        }
        ImGui::EndChild();
    }
}