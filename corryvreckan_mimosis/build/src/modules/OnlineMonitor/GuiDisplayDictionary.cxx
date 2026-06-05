// Do NOT change. Changes will be lost next time file is generated

#define R__DICTIONARY_FILENAME GuiDisplayDictionary
#define R__NO_DEPRECATION

/*******************************************************************/
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cassert>
#define G__DICTIONARY
#include "ROOT/RConfig.hxx"
#include "TClass.h"
#include "TDictAttributeMap.h"
#include "TInterpreter.h"
#include "TROOT.h"
#include "TBuffer.h"
#include "TMemberInspector.h"
#include "TInterpreter.h"
#include "TVirtualMutex.h"
#include "TError.h"

#ifndef G__ROOT
#define G__ROOT
#endif

#include "RtypesImp.h"
#include "TIsAProxy.h"
#include "TFileMergeInfo.h"
#include <algorithm>
#include "TCollectionProxyInfo.h"
/*******************************************************************/

#include "TDataMember.h"

// Header files passed as explicit arguments
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/modules/OnlineMonitor/GuiDisplay.hpp"

// Header files passed via #pragma extra_include

// The generated code does not explicitly qualify STL entities
namespace std {} using namespace std;

namespace ROOT {
   static void *new_corryvreckancLcLGuiDisplay(void *p = nullptr);
   static void *newArray_corryvreckancLcLGuiDisplay(Long_t size, void *p);
   static void delete_corryvreckancLcLGuiDisplay(void *p);
   static void deleteArray_corryvreckancLcLGuiDisplay(void *p);
   static void destruct_corryvreckancLcLGuiDisplay(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::GuiDisplay*)
   {
      ::corryvreckan::GuiDisplay *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::GuiDisplay >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::GuiDisplay", ::corryvreckan::GuiDisplay::Class_Version(), "", 48,
                  typeid(::corryvreckan::GuiDisplay), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::GuiDisplay::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::GuiDisplay) );
      instance.SetNew(&new_corryvreckancLcLGuiDisplay);
      instance.SetNewArray(&newArray_corryvreckancLcLGuiDisplay);
      instance.SetDelete(&delete_corryvreckancLcLGuiDisplay);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLGuiDisplay);
      instance.SetDestructor(&destruct_corryvreckancLcLGuiDisplay);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::GuiDisplay*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::GuiDisplay*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::GuiDisplay*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr GuiDisplay::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *GuiDisplay::Class_Name()
{
   return "corryvreckan::GuiDisplay";
}

//______________________________________________________________________________
const char *GuiDisplay::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GuiDisplay*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int GuiDisplay::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GuiDisplay*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *GuiDisplay::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GuiDisplay*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *GuiDisplay::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GuiDisplay*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
void GuiDisplay::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::GuiDisplay.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::GuiDisplay::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::GuiDisplay::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLGuiDisplay(void *p) {
      return  p ? new(p) ::corryvreckan::GuiDisplay : new ::corryvreckan::GuiDisplay;
   }
   static void *newArray_corryvreckancLcLGuiDisplay(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::GuiDisplay[nElements] : new ::corryvreckan::GuiDisplay[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLGuiDisplay(void *p) {
      delete (static_cast<::corryvreckan::GuiDisplay*>(p));
   }
   static void deleteArray_corryvreckancLcLGuiDisplay(void *p) {
      delete [] (static_cast<::corryvreckan::GuiDisplay*>(p));
   }
   static void destruct_corryvreckancLcLGuiDisplay(void *p) {
      typedef ::corryvreckan::GuiDisplay current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::GuiDisplay

namespace ROOT {
   // Registration Schema evolution read functions
   int RecordReadRules_libGuiDisplay() {
      return 0;
   }
   static int _R__UNIQUE_DICT_(ReadRules_libGuiDisplay) = RecordReadRules_libGuiDisplay();R__UseDummy(_R__UNIQUE_DICT_(ReadRules_libGuiDisplay));
} // namespace ROOT
namespace {
  void TriggerDictionaryInitialization_libGuiDisplay_Impl() {
    static const char* headers[] = {
"0",
nullptr
    };
    static const char* includePaths[] = {
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/modules/OnlineMonitor",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/3rdparty",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src",
"/usr/include/root",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/modules/OnlineMonitor",
"/usr/include/root",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/OnlineMonitor/",
nullptr
    };
    static const char* fwdDeclCode = R"DICTFWDDCLS(
#line 1 "libGuiDisplay dictionary forward declarations' payload"

#pragma diagnostic push
#pragma clang diagnostic ignored "-Wkeyword-compat"
#pragma clang diagnostic ignored "-Wignored-attributes"
#pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
extern int __Cling_AutoLoading_Map;
namespace corryvreckan{class  GuiDisplay;}
#pragma diagnostic pop
)DICTFWDDCLS";
    static const char* payloadCode = R"DICTPAYLOAD(
#line 1 "libGuiDisplay dictionary payload"

#ifndef R__DUMMY_CXX_STANDARD_17
  #define R__DUMMY_CXX_STANDARD_17 1
#endif

#define _BACKWARD_BACKWARD_WARNING_H
// Inline headers
/**
 * @file
 * @brief Implementation of GUI display object
 *
 * @copyright Copyright (c) 2017-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_GUIDISPLAY_H
#define CORRYVRECKAN_GUIDISPLAY_H 1

// Local includes
#include "core/utils/log.h"

// Global includes
#include <iostream>
#include "signal.h"

// ROOT includes
#include <RQ_OBJECT.h>
#include <TCanvas.h>
#include <TH1F.h>
#include <TH2F.h>
#include "TApplication.h"
#include "TGCanvas.h"
#include "TGDockableFrame.h"
#include "TGFrame.h"
#include "TGMenu.h"
#include "TGScrollBar.h"
#include "TGTextEntry.h"
#include "TROOT.h"
#include "TRootEmbeddedCanvas.h"
#include "TSystem.h"
#include "TVirtualX.h"

namespace corryvreckan {
    /**
     * @brief Display class for ROOT GUIs
     */
    class GuiDisplay : public TGMainFrame {
    public:
        // Constructors and destructors
        GuiDisplay(const TGWindow* p = nullptr, UInt_t w = 1, UInt_t h = 1) : TGMainFrame(p, w, h) {}
        ~GuiDisplay() = default;

        bool isPaused() { return !running_; }

        // Graphics associated with GUI
        TRootEmbeddedCanvas* canvas;
        std::map<std::string, std::vector<TH1*>> histograms;
        std::map<TH1*, std::string> styles;
        std::map<TH1*, bool> logarithmic;
        std::map<std::string, TGTextButton*> buttons;
        std::map<std::string, TGButtonGroup*> buttonGroups;
        std::map<TRootEmbeddedCanvas*, bool> stackedCanvas;
        TGHorizontalFrame* buttonMenu;
        TGMainFrame* dutFrame;
        TGCanvas* dutCanvas;
        TGVerticalFrame* dutInnerFrame;

        bool running_ = true;

        // Button functions
        inline void Display(char* canvasNameC) {
            std::string canvasName(canvasNameC);
            if(histograms[canvasName].size() == 0) {
                LOG(ERROR) << "Canvas does not have any histograms, exiting";
                return;
            }
            size_t nHistograms = histograms[canvasName].size();
            canvas->GetCanvas()->Clear();
            canvas->GetCanvas()->cd();
            if(!stackedCanvas[canvas]) {
                if(nHistograms < 4) {
                    canvas->GetCanvas()->Divide(static_cast<int>(nHistograms), 1, 0.01f, 0.01f);
                } else {
                    canvas->GetCanvas()->Divide(static_cast<int>((nHistograms + 1) / 2), 2, 0.01f, 0.01f);
                }
            }
            for(size_t i = 0; i < nHistograms; i++) {
                if(!stackedCanvas[canvas])
                    canvas->GetCanvas()->cd(static_cast<int>(i + 1));
                std::string style = styles[histograms[canvasName][i]];
                if(logarithmic[histograms[canvasName][i]]) {
                    gPad->SetLogy();
                }
                if(stackedCanvas[canvas]) {
                    style = "same";
                    histograms[canvasName][i]->SetLineColor(static_cast<short>(i + 1));
                }
                histograms[canvasName][i]->Draw(style.c_str());
            }
            canvas->GetCanvas()->Paint();
            canvas->GetCanvas()->Update();
        };

        // Exit the monitoring
        inline void Exit() { raise(SIGINT); }

        // Pause monitoring
        void TogglePause() {
            running_ = !running_;

            auto button = buttons["pause"];
            button->SetState(kButtonDown);
            ULong_t color;
            if(!running_) {
                button->SetText("&Resume Monitoring");
                gClient->GetColorByName("gray", color);

            } else {
                button->SetText("&Pause Monitoring ");
                gClient->GetColorByName("green", color);
            }
            button->ChangeBackground(color);
            button->SetState(kButtonUp);
        }

        inline void Update() {
            canvas->GetCanvas()->Paint();
            canvas->GetCanvas()->Update();
        }

        ClassDef(GuiDisplay, 0);
    };
} // namespace corryvreckan

#endif // CORRYVRECKAN_GUIDISPLAY_H

#undef  _BACKWARD_BACKWARD_WARNING_H
)DICTPAYLOAD";
    static const char* classesHeaders[] = {
"corryvreckan::GuiDisplay", payloadCode, "@",
nullptr
};
    static bool isInitialized = false;
    if (!isInitialized) {
      TROOT::RegisterModule("libGuiDisplay",
        headers, includePaths, payloadCode, fwdDeclCode,
        TriggerDictionaryInitialization_libGuiDisplay_Impl, {}, classesHeaders, /*hasCxxModule*/false);
      isInitialized = true;
    }
  }
  static struct DictInit {
    DictInit() {
      TriggerDictionaryInitialization_libGuiDisplay_Impl();
    }
  } __TheDictionaryInitializer;
}
void TriggerDictionaryInitialization_libGuiDisplay() {
  TriggerDictionaryInitialization_libGuiDisplay_Impl();
}
