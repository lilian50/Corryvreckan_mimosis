// Do NOT change. Changes will be lost next time file is generated

#define R__DICTIONARY_FILENAME CorryvreckanObjectsDictionary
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
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/3rdparty/GeneralBrokenLines/include/GblPoint.h"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Object.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Pixel.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Cluster.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/TimerSignal.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Track.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/StraightLineTrack.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/GblTrack.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/MCParticle.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Event.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Multiplet.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/Waveform.hpp"
#include "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects/DigitizedWaveform.hpp"

// Header files passed via #pragma extra_include

// The generated code does not explicitly qualify STL entities
namespace std {} using namespace std;

namespace ROOT {
   static void delete_corryvreckancLcLObject(void *p);
   static void deleteArray_corryvreckancLcLObject(void *p);
   static void destruct_corryvreckancLcLObject(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object*)
   {
      ::corryvreckan::Object *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object", ::corryvreckan::Object::Class_Version(), "", 417,
                  typeid(::corryvreckan::Object), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Object::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object) );
      instance.SetDelete(&delete_corryvreckancLcLObject);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLObject);
      instance.SetDestructor(&destruct_corryvreckancLcLObject);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_Dictionary();
   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_TClassManip(TClass*);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)
   {
      ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>", ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>::Class_Version(), "", 498,
                  typeid(::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>) );
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLClustergR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary();
   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(TClass*);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)
   {
      ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>", ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>::Class_Version(), "", 498,
                  typeid(::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>) );
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_Dictionary();
   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_TClassManip(TClass*);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)
   {
      ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>", ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>::Class_Version(), "", 498,
                  typeid(::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>) );
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLBaseWrapperlEcorryvreckancLcLPixelgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_Dictionary();
   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_TClassManip(TClass*);
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p = nullptr);
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(Long_t size, void *p);
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p);
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p);
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)
   {
      ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>", ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>::Class_Version(), "", 555,
                  typeid(::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>) );
      instance.SetNew(&new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR);
      instance.SetNewArray(&newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR);
      instance.SetDelete(&delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR);
      instance.SetDestructor(&destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_Dictionary();
   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_TClassManip(TClass*);
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p = nullptr);
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(Long_t size, void *p);
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p);
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p);
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)
   {
      ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>", ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>::Class_Version(), "", 555,
                  typeid(::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>) );
      instance.SetNew(&new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR);
      instance.SetNewArray(&newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR);
      instance.SetDelete(&delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR);
      instance.SetDestructor(&destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary();
   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(TClass*);
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p = nullptr);
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(Long_t size, void *p);
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p);
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p);
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)
   {
      ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>", ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>::Class_Version(), "", 555,
                  typeid(::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>) );
      instance.SetNew(&new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR);
      instance.SetNewArray(&newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR);
      instance.SetDelete(&delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR);
      instance.SetDestructor(&destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*>(nullptr))->GetClass();
      corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(theClass);
   return theClass;
   }

   static void corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLPixel(void *p = nullptr);
   static void *newArray_corryvreckancLcLPixel(Long_t size, void *p);
   static void delete_corryvreckancLcLPixel(void *p);
   static void deleteArray_corryvreckancLcLPixel(void *p);
   static void destruct_corryvreckancLcLPixel(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Pixel*)
   {
      ::corryvreckan::Pixel *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Pixel >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Pixel", ::corryvreckan::Pixel::Class_Version(), "", 659,
                  typeid(::corryvreckan::Pixel), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Pixel::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Pixel) );
      instance.SetNew(&new_corryvreckancLcLPixel);
      instance.SetNewArray(&newArray_corryvreckancLcLPixel);
      instance.SetDelete(&delete_corryvreckancLcLPixel);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLPixel);
      instance.SetDestructor(&destruct_corryvreckancLcLPixel);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Pixel*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Pixel*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Pixel*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static TClass *ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_Dictionary();
   static void ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_TClassManip(TClass*);
   static void *new_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p = nullptr);
   static void *newArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(Long_t size, void *p);
   static void delete_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p);
   static void deleteArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p);
   static void destruct_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*)
   {
      ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>));
      static ::ROOT::TGenericClassInfo 
         instance("ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>", "Math/GenVector/DisplacementVector2D.h", 58,
                  typeid(::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_Dictionary, isa_proxy, 4,
                  sizeof(::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>) );
      instance.SetNew(&new_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR);
      instance.SetNewArray(&newArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR);
      instance.SetDelete(&delete_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR);
      instance.SetDeleteArray(&deleteArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR);
      instance.SetDestructor(&destruct_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR);

      instance.AdoptAlternate(::ROOT::AddClassAlternate("ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>","ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,\
ROOT::Math::DefaultCoordinateSystemTag>"));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>","ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>, ROOT::Math::DefaultCoordinateSystemTag>"));
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*)
   {
      return GenerateInitInstanceLocal(static_cast<::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*>(nullptr))->GetClass();
      ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_TClassManip(theClass);
   return theClass;
   }

   static void ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_Dictionary();
   static void ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_TClassManip(TClass*);
   static void *new_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p = nullptr);
   static void *newArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(Long_t size, void *p);
   static void delete_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p);
   static void deleteArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p);
   static void destruct_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::ROOT::Math::Cartesian2D<unsigned int>*)
   {
      ::ROOT::Math::Cartesian2D<unsigned int> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::ROOT::Math::Cartesian2D<unsigned int>));
      static ::ROOT::TGenericClassInfo 
         instance("ROOT::Math::Cartesian2D<unsigned int>", "Math/GenVector/Cartesian2D.h", 39,
                  typeid(::ROOT::Math::Cartesian2D<unsigned int>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_Dictionary, isa_proxy, 4,
                  sizeof(::ROOT::Math::Cartesian2D<unsigned int>) );
      instance.SetNew(&new_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR);
      instance.SetNewArray(&newArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR);
      instance.SetDelete(&delete_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR);
      instance.SetDeleteArray(&deleteArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR);
      instance.SetDestructor(&destruct_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::ROOT::Math::Cartesian2D<unsigned int>*)
   {
      return GenerateInitInstanceLocal(static_cast<::ROOT::Math::Cartesian2D<unsigned int>*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::ROOT::Math::Cartesian2D<unsigned int>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::ROOT::Math::Cartesian2D<unsigned int>*>(nullptr))->GetClass();
      ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_TClassManip(theClass);
   return theClass;
   }

   static void ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLCluster(void *p = nullptr);
   static void *newArray_corryvreckancLcLCluster(Long_t size, void *p);
   static void delete_corryvreckancLcLCluster(void *p);
   static void deleteArray_corryvreckancLcLCluster(void *p);
   static void destruct_corryvreckancLcLCluster(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Cluster*)
   {
      ::corryvreckan::Cluster *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Cluster >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Cluster", ::corryvreckan::Cluster::Class_Version(), "", 796,
                  typeid(::corryvreckan::Cluster), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Cluster::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Cluster) );
      instance.SetNew(&new_corryvreckancLcLCluster);
      instance.SetNewArray(&newArray_corryvreckancLcLCluster);
      instance.SetDelete(&delete_corryvreckancLcLCluster);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLCluster);
      instance.SetDestructor(&destruct_corryvreckancLcLCluster);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Cluster*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Cluster*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Cluster*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLTimerSignal(void *p = nullptr);
   static void *newArray_corryvreckancLcLTimerSignal(Long_t size, void *p);
   static void delete_corryvreckancLcLTimerSignal(void *p);
   static void deleteArray_corryvreckancLcLTimerSignal(void *p);
   static void destruct_corryvreckancLcLTimerSignal(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::TimerSignal*)
   {
      ::corryvreckan::TimerSignal *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::TimerSignal >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::TimerSignal", ::corryvreckan::TimerSignal::Class_Version(), "", 942,
                  typeid(::corryvreckan::TimerSignal), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::TimerSignal::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::TimerSignal) );
      instance.SetNew(&new_corryvreckancLcLTimerSignal);
      instance.SetNewArray(&newArray_corryvreckancLcLTimerSignal);
      instance.SetDelete(&delete_corryvreckancLcLTimerSignal);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLTimerSignal);
      instance.SetDestructor(&destruct_corryvreckancLcLTimerSignal);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::TimerSignal*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::TimerSignal*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::TimerSignal*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void delete_corryvreckancLcLTrack(void *p);
   static void deleteArray_corryvreckancLcLTrack(void *p);
   static void destruct_corryvreckancLcLTrack(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Track*)
   {
      ::corryvreckan::Track *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Track >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Track", ::corryvreckan::Track::Class_Version(), "", 1073,
                  typeid(::corryvreckan::Track), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Track::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Track) );
      instance.SetDelete(&delete_corryvreckancLcLTrack);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLTrack);
      instance.SetDestructor(&destruct_corryvreckancLcLTrack);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Track*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Track*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Track*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLTrackcLcLPlane(void *p = nullptr);
   static void *newArray_corryvreckancLcLTrackcLcLPlane(Long_t size, void *p);
   static void delete_corryvreckancLcLTrackcLcLPlane(void *p);
   static void deleteArray_corryvreckancLcLTrackcLcLPlane(void *p);
   static void destruct_corryvreckancLcLTrackcLcLPlane(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Track::Plane*)
   {
      ::corryvreckan::Track::Plane *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Track::Plane >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Track::Plane", ::corryvreckan::Track::Plane::Class_Version(), "", 1328,
                  typeid(::corryvreckan::Track::Plane), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Track::Plane::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Track::Plane) );
      instance.SetNew(&new_corryvreckancLcLTrackcLcLPlane);
      instance.SetNewArray(&newArray_corryvreckancLcLTrackcLcLPlane);
      instance.SetDelete(&delete_corryvreckancLcLTrackcLcLPlane);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLTrackcLcLPlane);
      instance.SetDestructor(&destruct_corryvreckancLcLTrackcLcLPlane);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Track::Plane*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Track::Plane*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Track::Plane*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLGblTrack(void *p = nullptr);
   static void *newArray_corryvreckancLcLGblTrack(Long_t size, void *p);
   static void delete_corryvreckancLcLGblTrack(void *p);
   static void deleteArray_corryvreckancLcLGblTrack(void *p);
   static void destruct_corryvreckancLcLGblTrack(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::GblTrack*)
   {
      ::corryvreckan::GblTrack *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::GblTrack >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::GblTrack", ::corryvreckan::GblTrack::Class_Version(), "GblTrack.hpp", 32,
                  typeid(::corryvreckan::GblTrack), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::GblTrack::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::GblTrack) );
      instance.SetNew(&new_corryvreckancLcLGblTrack);
      instance.SetNewArray(&newArray_corryvreckancLcLGblTrack);
      instance.SetDelete(&delete_corryvreckancLcLGblTrack);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLGblTrack);
      instance.SetDestructor(&destruct_corryvreckancLcLGblTrack);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::GblTrack*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::GblTrack*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::GblTrack*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void delete_corryvreckancLcLMultiplet(void *p);
   static void deleteArray_corryvreckancLcLMultiplet(void *p);
   static void destruct_corryvreckancLcLMultiplet(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Multiplet*)
   {
      ::corryvreckan::Multiplet *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Multiplet >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Multiplet", ::corryvreckan::Multiplet::Class_Version(), "Multiplet.hpp", 27,
                  typeid(::corryvreckan::Multiplet), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Multiplet::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Multiplet) );
      instance.SetDelete(&delete_corryvreckancLcLMultiplet);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLMultiplet);
      instance.SetDestructor(&destruct_corryvreckancLcLMultiplet);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Multiplet*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Multiplet*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Multiplet*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLStraightLineTrack(void *p = nullptr);
   static void *newArray_corryvreckancLcLStraightLineTrack(Long_t size, void *p);
   static void delete_corryvreckancLcLStraightLineTrack(void *p);
   static void deleteArray_corryvreckancLcLStraightLineTrack(void *p);
   static void destruct_corryvreckancLcLStraightLineTrack(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::StraightLineTrack*)
   {
      ::corryvreckan::StraightLineTrack *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::StraightLineTrack >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::StraightLineTrack", ::corryvreckan::StraightLineTrack::Class_Version(), "StraightLineTrack.hpp", 26,
                  typeid(::corryvreckan::StraightLineTrack), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::StraightLineTrack::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::StraightLineTrack) );
      instance.SetNew(&new_corryvreckancLcLStraightLineTrack);
      instance.SetNewArray(&newArray_corryvreckancLcLStraightLineTrack);
      instance.SetDelete(&delete_corryvreckancLcLStraightLineTrack);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLStraightLineTrack);
      instance.SetDestructor(&destruct_corryvreckancLcLStraightLineTrack);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::StraightLineTrack*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::StraightLineTrack*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::StraightLineTrack*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLMCParticle(void *p = nullptr);
   static void *newArray_corryvreckancLcLMCParticle(Long_t size, void *p);
   static void delete_corryvreckancLcLMCParticle(void *p);
   static void deleteArray_corryvreckancLcLMCParticle(void *p);
   static void destruct_corryvreckancLcLMCParticle(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::MCParticle*)
   {
      ::corryvreckan::MCParticle *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::MCParticle >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::MCParticle", ::corryvreckan::MCParticle::Class_Version(), "", 1707,
                  typeid(::corryvreckan::MCParticle), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::MCParticle::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::MCParticle) );
      instance.SetNew(&new_corryvreckancLcLMCParticle);
      instance.SetNewArray(&newArray_corryvreckancLcLMCParticle);
      instance.SetDelete(&delete_corryvreckancLcLMCParticle);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLMCParticle);
      instance.SetDestructor(&destruct_corryvreckancLcLMCParticle);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::MCParticle*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::MCParticle*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::MCParticle*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLEvent(void *p = nullptr);
   static void *newArray_corryvreckancLcLEvent(Long_t size, void *p);
   static void delete_corryvreckancLcLEvent(void *p);
   static void deleteArray_corryvreckancLcLEvent(void *p);
   static void destruct_corryvreckancLcLEvent(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Event*)
   {
      ::corryvreckan::Event *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Event >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Event", ::corryvreckan::Event::Class_Version(), "", 1777,
                  typeid(::corryvreckan::Event), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Event::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Event) );
      instance.SetNew(&new_corryvreckancLcLEvent);
      instance.SetNewArray(&newArray_corryvreckancLcLEvent);
      instance.SetDelete(&delete_corryvreckancLcLEvent);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLEvent);
      instance.SetDestructor(&destruct_corryvreckancLcLEvent);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Event*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Event*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Event*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void delete_corryvreckancLcLWaveform(void *p);
   static void deleteArray_corryvreckancLcLWaveform(void *p);
   static void destruct_corryvreckancLcLWaveform(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::Waveform*)
   {
      ::corryvreckan::Waveform *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::Waveform >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::Waveform", ::corryvreckan::Waveform::Class_Version(), "", 2096,
                  typeid(::corryvreckan::Waveform), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::Waveform::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::Waveform) );
      instance.SetDelete(&delete_corryvreckancLcLWaveform);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLWaveform);
      instance.SetDestructor(&destruct_corryvreckancLcLWaveform);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::Waveform*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::Waveform*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::Waveform*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_corryvreckancLcLDigitizedWaveform(void *p = nullptr);
   static void *newArray_corryvreckancLcLDigitizedWaveform(Long_t size, void *p);
   static void delete_corryvreckancLcLDigitizedWaveform(void *p);
   static void deleteArray_corryvreckancLcLDigitizedWaveform(void *p);
   static void destruct_corryvreckancLcLDigitizedWaveform(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::corryvreckan::DigitizedWaveform*)
   {
      ::corryvreckan::DigitizedWaveform *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::corryvreckan::DigitizedWaveform >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("corryvreckan::DigitizedWaveform", ::corryvreckan::DigitizedWaveform::Class_Version(), "", 2162,
                  typeid(::corryvreckan::DigitizedWaveform), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::corryvreckan::DigitizedWaveform::Dictionary, isa_proxy, 4,
                  sizeof(::corryvreckan::DigitizedWaveform) );
      instance.SetNew(&new_corryvreckancLcLDigitizedWaveform);
      instance.SetNewArray(&newArray_corryvreckancLcLDigitizedWaveform);
      instance.SetDelete(&delete_corryvreckancLcLDigitizedWaveform);
      instance.SetDeleteArray(&deleteArray_corryvreckancLcLDigitizedWaveform);
      instance.SetDestructor(&destruct_corryvreckancLcLDigitizedWaveform);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::corryvreckan::DigitizedWaveform*)
   {
      return GenerateInitInstanceLocal(static_cast<::corryvreckan::DigitizedWaveform*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::corryvreckan::DigitizedWaveform*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Object::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Object::Class_Name()
{
   return "corryvreckan::Object";
}

//______________________________________________________________________________
const char *Object::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Object::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Object::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Object::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::BaseWrapper<corryvreckan::Cluster>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::Cluster>::Class_Name()
{
   return "corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>";
}

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::Cluster>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::BaseWrapper<corryvreckan::Cluster>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::Cluster>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::Cluster>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::BaseWrapper<corryvreckan::TimerSignal>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::TimerSignal>::Class_Name()
{
   return "corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>";
}

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::TimerSignal>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::BaseWrapper<corryvreckan::TimerSignal>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::TimerSignal>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::TimerSignal>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::BaseWrapper<corryvreckan::Pixel>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::Pixel>::Class_Name()
{
   return "corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>";
}

//______________________________________________________________________________
template <> const char *Object::BaseWrapper<corryvreckan::Pixel>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::BaseWrapper<corryvreckan::Pixel>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::Pixel>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::BaseWrapper<corryvreckan::Pixel>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::PointerWrapper<corryvreckan::Pixel>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::Pixel>::Class_Name()
{
   return "corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>";
}

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::Pixel>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::PointerWrapper<corryvreckan::Pixel>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::Pixel>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::Pixel>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::PointerWrapper<corryvreckan::Cluster>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::Cluster>::Class_Name()
{
   return "corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>";
}

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::Cluster>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::PointerWrapper<corryvreckan::Cluster>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::Cluster>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::Cluster>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
template <> atomic_TClass_ptr Object::PointerWrapper<corryvreckan::TimerSignal>::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::TimerSignal>::Class_Name()
{
   return "corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>";
}

//______________________________________________________________________________
template <> const char *Object::PointerWrapper<corryvreckan::TimerSignal>::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
template <> int Object::PointerWrapper<corryvreckan::TimerSignal>::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::TimerSignal>::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
template <> TClass *Object::PointerWrapper<corryvreckan::TimerSignal>::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Pixel::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Pixel::Class_Name()
{
   return "corryvreckan::Pixel";
}

//______________________________________________________________________________
const char *Pixel::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Pixel*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Pixel::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Pixel*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Pixel::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Pixel*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Pixel::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Pixel*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Cluster::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Cluster::Class_Name()
{
   return "corryvreckan::Cluster";
}

//______________________________________________________________________________
const char *Cluster::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Cluster*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Cluster::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Cluster*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Cluster::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Cluster*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Cluster::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Cluster*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr TimerSignal::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *TimerSignal::Class_Name()
{
   return "corryvreckan::TimerSignal";
}

//______________________________________________________________________________
const char *TimerSignal::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::TimerSignal*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int TimerSignal::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::TimerSignal*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *TimerSignal::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::TimerSignal*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *TimerSignal::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::TimerSignal*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Track::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Track::Class_Name()
{
   return "corryvreckan::Track";
}

//______________________________________________________________________________
const char *Track::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Track::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Track::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Track::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Track::Plane::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Track::Plane::Class_Name()
{
   return "corryvreckan::Track::Plane";
}

//______________________________________________________________________________
const char *Track::Plane::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track::Plane*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Track::Plane::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track::Plane*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Track::Plane::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track::Plane*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Track::Plane::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Track::Plane*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr GblTrack::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *GblTrack::Class_Name()
{
   return "corryvreckan::GblTrack";
}

//______________________________________________________________________________
const char *GblTrack::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GblTrack*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int GblTrack::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GblTrack*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *GblTrack::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GblTrack*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *GblTrack::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::GblTrack*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Multiplet::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Multiplet::Class_Name()
{
   return "corryvreckan::Multiplet";
}

//______________________________________________________________________________
const char *Multiplet::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Multiplet*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Multiplet::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Multiplet*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Multiplet::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Multiplet*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Multiplet::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Multiplet*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr StraightLineTrack::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *StraightLineTrack::Class_Name()
{
   return "corryvreckan::StraightLineTrack";
}

//______________________________________________________________________________
const char *StraightLineTrack::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::StraightLineTrack*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int StraightLineTrack::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::StraightLineTrack*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *StraightLineTrack::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::StraightLineTrack*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *StraightLineTrack::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::StraightLineTrack*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr MCParticle::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *MCParticle::Class_Name()
{
   return "corryvreckan::MCParticle";
}

//______________________________________________________________________________
const char *MCParticle::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::MCParticle*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int MCParticle::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::MCParticle*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *MCParticle::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::MCParticle*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *MCParticle::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::MCParticle*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Event::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Event::Class_Name()
{
   return "corryvreckan::Event";
}

//______________________________________________________________________________
const char *Event::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Event*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Event::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Event*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Event::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Event*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Event::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Event*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr Waveform::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Waveform::Class_Name()
{
   return "corryvreckan::Waveform";
}

//______________________________________________________________________________
const char *Waveform::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Waveform*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Waveform::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Waveform*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Waveform::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Waveform*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Waveform::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::Waveform*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
atomic_TClass_ptr DigitizedWaveform::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *DigitizedWaveform::Class_Name()
{
   return "corryvreckan::DigitizedWaveform";
}

//______________________________________________________________________________
const char *DigitizedWaveform::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::DigitizedWaveform*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int DigitizedWaveform::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::DigitizedWaveform*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *DigitizedWaveform::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::DigitizedWaveform*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *DigitizedWaveform::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::corryvreckan::DigitizedWaveform*)nullptr)->GetClass(); }
   return fgIsA;
}

} // namespace corryvreckan
namespace corryvreckan {
//______________________________________________________________________________
void Object::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrapper around operator delete
   static void delete_corryvreckancLcLObject(void *p) {
      delete (static_cast<::corryvreckan::Object*>(p));
   }
   static void deleteArray_corryvreckancLcLObject(void *p) {
      delete [] (static_cast<::corryvreckan::Object*>(p));
   }
   static void destruct_corryvreckancLcLObject(void *p) {
      typedef ::corryvreckan::Object current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Object

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::BaseWrapper<corryvreckan::Cluster>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
} // end of namespace ROOT for class ::corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::BaseWrapper<corryvreckan::TimerSignal>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
} // end of namespace ROOT for class ::corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::BaseWrapper<corryvreckan::Pixel>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
} // end of namespace ROOT for class ::corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::PointerWrapper<corryvreckan::Pixel>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p) {
      return  p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> : new ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>;
   }
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>[nElements] : new ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p) {
      delete (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*>(p));
   }
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p) {
      delete [] (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>*>(p));
   }
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgR(void *p) {
      typedef ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::PointerWrapper<corryvreckan::Cluster>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p) {
      return  p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> : new ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>;
   }
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>[nElements] : new ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p) {
      delete (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*>(p));
   }
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p) {
      delete [] (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>*>(p));
   }
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergR(void *p) {
      typedef ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>

namespace corryvreckan {
//______________________________________________________________________________
template <> void Object::PointerWrapper<corryvreckan::TimerSignal>::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p) {
      return  p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> : new ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>;
   }
   static void *newArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>[nElements] : new ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p) {
      delete (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*>(p));
   }
   static void deleteArray_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p) {
      delete [] (static_cast<::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>*>(p));
   }
   static void destruct_corryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgR(void *p) {
      typedef ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>

namespace corryvreckan {
//______________________________________________________________________________
void Pixel::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Pixel.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Pixel::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Pixel::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLPixel(void *p) {
      return  p ? new(p) ::corryvreckan::Pixel : new ::corryvreckan::Pixel;
   }
   static void *newArray_corryvreckancLcLPixel(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Pixel[nElements] : new ::corryvreckan::Pixel[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLPixel(void *p) {
      delete (static_cast<::corryvreckan::Pixel*>(p));
   }
   static void deleteArray_corryvreckancLcLPixel(void *p) {
      delete [] (static_cast<::corryvreckan::Pixel*>(p));
   }
   static void destruct_corryvreckancLcLPixel(void *p) {
      typedef ::corryvreckan::Pixel current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Pixel

namespace ROOT {
   // Wrappers around operator new
   static void *new_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag> : new ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>;
   }
   static void *newArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>[nElements] : new ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>[nElements];
   }
   // Wrapper around operator delete
   static void delete_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p) {
      delete (static_cast<::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*>(p));
   }
   static void deleteArray_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p) {
      delete [] (static_cast<::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>*>(p));
   }
   static void destruct_ROOTcLcLMathcLcLDisplacementVector2DlEROOTcLcLMathcLcLCartesian2DlEunsignedsPintgRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggR(void *p) {
      typedef ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>

namespace ROOT {
   // Wrappers around operator new
   static void *new_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) ::ROOT::Math::Cartesian2D<unsigned int> : new ::ROOT::Math::Cartesian2D<unsigned int>;
   }
   static void *newArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) ::ROOT::Math::Cartesian2D<unsigned int>[nElements] : new ::ROOT::Math::Cartesian2D<unsigned int>[nElements];
   }
   // Wrapper around operator delete
   static void delete_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p) {
      delete (static_cast<::ROOT::Math::Cartesian2D<unsigned int>*>(p));
   }
   static void deleteArray_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p) {
      delete [] (static_cast<::ROOT::Math::Cartesian2D<unsigned int>*>(p));
   }
   static void destruct_ROOTcLcLMathcLcLCartesian2DlEunsignedsPintgR(void *p) {
      typedef ::ROOT::Math::Cartesian2D<unsigned int> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::ROOT::Math::Cartesian2D<unsigned int>

namespace corryvreckan {
//______________________________________________________________________________
void Cluster::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Cluster.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Cluster::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Cluster::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLCluster(void *p) {
      return  p ? new(p) ::corryvreckan::Cluster : new ::corryvreckan::Cluster;
   }
   static void *newArray_corryvreckancLcLCluster(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Cluster[nElements] : new ::corryvreckan::Cluster[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLCluster(void *p) {
      delete (static_cast<::corryvreckan::Cluster*>(p));
   }
   static void deleteArray_corryvreckancLcLCluster(void *p) {
      delete [] (static_cast<::corryvreckan::Cluster*>(p));
   }
   static void destruct_corryvreckancLcLCluster(void *p) {
      typedef ::corryvreckan::Cluster current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Cluster

namespace corryvreckan {
//______________________________________________________________________________
void TimerSignal::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::TimerSignal.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::TimerSignal::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::TimerSignal::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLTimerSignal(void *p) {
      return  p ? new(p) ::corryvreckan::TimerSignal : new ::corryvreckan::TimerSignal;
   }
   static void *newArray_corryvreckancLcLTimerSignal(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::TimerSignal[nElements] : new ::corryvreckan::TimerSignal[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLTimerSignal(void *p) {
      delete (static_cast<::corryvreckan::TimerSignal*>(p));
   }
   static void deleteArray_corryvreckancLcLTimerSignal(void *p) {
      delete [] (static_cast<::corryvreckan::TimerSignal*>(p));
   }
   static void destruct_corryvreckancLcLTimerSignal(void *p) {
      typedef ::corryvreckan::TimerSignal current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::TimerSignal

namespace corryvreckan {
//______________________________________________________________________________
void Track::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Track.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Track::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Track::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrapper around operator delete
   static void delete_corryvreckancLcLTrack(void *p) {
      delete (static_cast<::corryvreckan::Track*>(p));
   }
   static void deleteArray_corryvreckancLcLTrack(void *p) {
      delete [] (static_cast<::corryvreckan::Track*>(p));
   }
   static void destruct_corryvreckancLcLTrack(void *p) {
      typedef ::corryvreckan::Track current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Track

namespace corryvreckan {
//______________________________________________________________________________
void Track::Plane::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Track::Plane.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Track::Plane::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Track::Plane::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLTrackcLcLPlane(void *p) {
      return  p ? new(p) ::corryvreckan::Track::Plane : new ::corryvreckan::Track::Plane;
   }
   static void *newArray_corryvreckancLcLTrackcLcLPlane(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Track::Plane[nElements] : new ::corryvreckan::Track::Plane[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLTrackcLcLPlane(void *p) {
      delete (static_cast<::corryvreckan::Track::Plane*>(p));
   }
   static void deleteArray_corryvreckancLcLTrackcLcLPlane(void *p) {
      delete [] (static_cast<::corryvreckan::Track::Plane*>(p));
   }
   static void destruct_corryvreckancLcLTrackcLcLPlane(void *p) {
      typedef ::corryvreckan::Track::Plane current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Track::Plane

namespace corryvreckan {
//______________________________________________________________________________
void GblTrack::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::GblTrack.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::GblTrack::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::GblTrack::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLGblTrack(void *p) {
      return  p ? new(p) ::corryvreckan::GblTrack : new ::corryvreckan::GblTrack;
   }
   static void *newArray_corryvreckancLcLGblTrack(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::GblTrack[nElements] : new ::corryvreckan::GblTrack[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLGblTrack(void *p) {
      delete (static_cast<::corryvreckan::GblTrack*>(p));
   }
   static void deleteArray_corryvreckancLcLGblTrack(void *p) {
      delete [] (static_cast<::corryvreckan::GblTrack*>(p));
   }
   static void destruct_corryvreckancLcLGblTrack(void *p) {
      typedef ::corryvreckan::GblTrack current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::GblTrack

namespace corryvreckan {
//______________________________________________________________________________
void Multiplet::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Multiplet.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Multiplet::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Multiplet::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrapper around operator delete
   static void delete_corryvreckancLcLMultiplet(void *p) {
      delete (static_cast<::corryvreckan::Multiplet*>(p));
   }
   static void deleteArray_corryvreckancLcLMultiplet(void *p) {
      delete [] (static_cast<::corryvreckan::Multiplet*>(p));
   }
   static void destruct_corryvreckancLcLMultiplet(void *p) {
      typedef ::corryvreckan::Multiplet current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Multiplet

namespace corryvreckan {
//______________________________________________________________________________
void StraightLineTrack::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::StraightLineTrack.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::StraightLineTrack::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::StraightLineTrack::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLStraightLineTrack(void *p) {
      return  p ? new(p) ::corryvreckan::StraightLineTrack : new ::corryvreckan::StraightLineTrack;
   }
   static void *newArray_corryvreckancLcLStraightLineTrack(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::StraightLineTrack[nElements] : new ::corryvreckan::StraightLineTrack[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLStraightLineTrack(void *p) {
      delete (static_cast<::corryvreckan::StraightLineTrack*>(p));
   }
   static void deleteArray_corryvreckancLcLStraightLineTrack(void *p) {
      delete [] (static_cast<::corryvreckan::StraightLineTrack*>(p));
   }
   static void destruct_corryvreckancLcLStraightLineTrack(void *p) {
      typedef ::corryvreckan::StraightLineTrack current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::StraightLineTrack

namespace corryvreckan {
//______________________________________________________________________________
void MCParticle::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::MCParticle.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::MCParticle::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::MCParticle::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLMCParticle(void *p) {
      return  p ? new(p) ::corryvreckan::MCParticle : new ::corryvreckan::MCParticle;
   }
   static void *newArray_corryvreckancLcLMCParticle(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::MCParticle[nElements] : new ::corryvreckan::MCParticle[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLMCParticle(void *p) {
      delete (static_cast<::corryvreckan::MCParticle*>(p));
   }
   static void deleteArray_corryvreckancLcLMCParticle(void *p) {
      delete [] (static_cast<::corryvreckan::MCParticle*>(p));
   }
   static void destruct_corryvreckancLcLMCParticle(void *p) {
      typedef ::corryvreckan::MCParticle current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::MCParticle

namespace corryvreckan {
//______________________________________________________________________________
void Event::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Event.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Event::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Event::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLEvent(void *p) {
      return  p ? new(p) ::corryvreckan::Event : new ::corryvreckan::Event;
   }
   static void *newArray_corryvreckancLcLEvent(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::Event[nElements] : new ::corryvreckan::Event[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLEvent(void *p) {
      delete (static_cast<::corryvreckan::Event*>(p));
   }
   static void deleteArray_corryvreckancLcLEvent(void *p) {
      delete [] (static_cast<::corryvreckan::Event*>(p));
   }
   static void destruct_corryvreckancLcLEvent(void *p) {
      typedef ::corryvreckan::Event current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Event

namespace corryvreckan {
//______________________________________________________________________________
void Waveform::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::Waveform.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::Waveform::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::Waveform::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrapper around operator delete
   static void delete_corryvreckancLcLWaveform(void *p) {
      delete (static_cast<::corryvreckan::Waveform*>(p));
   }
   static void deleteArray_corryvreckancLcLWaveform(void *p) {
      delete [] (static_cast<::corryvreckan::Waveform*>(p));
   }
   static void destruct_corryvreckancLcLWaveform(void *p) {
      typedef ::corryvreckan::Waveform current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::Waveform

namespace corryvreckan {
//______________________________________________________________________________
void DigitizedWaveform::Streamer(TBuffer &R__b)
{
   // Stream an object of class corryvreckan::DigitizedWaveform.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(corryvreckan::DigitizedWaveform::Class(),this);
   } else {
      R__b.WriteClassBuffer(corryvreckan::DigitizedWaveform::Class(),this);
   }
}

} // namespace corryvreckan
namespace ROOT {
   // Wrappers around operator new
   static void *new_corryvreckancLcLDigitizedWaveform(void *p) {
      return  p ? new(p) ::corryvreckan::DigitizedWaveform : new ::corryvreckan::DigitizedWaveform;
   }
   static void *newArray_corryvreckancLcLDigitizedWaveform(Long_t nElements, void *p) {
      return p ? new(p) ::corryvreckan::DigitizedWaveform[nElements] : new ::corryvreckan::DigitizedWaveform[nElements];
   }
   // Wrapper around operator delete
   static void delete_corryvreckancLcLDigitizedWaveform(void *p) {
      delete (static_cast<::corryvreckan::DigitizedWaveform*>(p));
   }
   static void deleteArray_corryvreckancLcLDigitizedWaveform(void *p) {
      delete [] (static_cast<::corryvreckan::DigitizedWaveform*>(p));
   }
   static void destruct_corryvreckancLcLDigitizedWaveform(void *p) {
      typedef ::corryvreckan::DigitizedWaveform current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::corryvreckan::DigitizedWaveform

namespace ROOT {
   static TClass *vectorlEcorryvreckancLcLTrackcLcLPlanegR_Dictionary();
   static void vectorlEcorryvreckancLcLTrackcLcLPlanegR_TClassManip(TClass*);
   static void *new_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p = nullptr);
   static void *newArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR(Long_t size, void *p);
   static void delete_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p);
   static void deleteArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p);
   static void destruct_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<corryvreckan::Track::Plane>*)
   {
      vector<corryvreckan::Track::Plane> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<corryvreckan::Track::Plane>));
      static ::ROOT::TGenericClassInfo 
         instance("vector<corryvreckan::Track::Plane>", -2, "vector", 389,
                  typeid(vector<corryvreckan::Track::Plane>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEcorryvreckancLcLTrackcLcLPlanegR_Dictionary, isa_proxy, 0,
                  sizeof(vector<corryvreckan::Track::Plane>) );
      instance.SetNew(&new_vectorlEcorryvreckancLcLTrackcLcLPlanegR);
      instance.SetNewArray(&newArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR);
      instance.SetDelete(&delete_vectorlEcorryvreckancLcLTrackcLcLPlanegR);
      instance.SetDeleteArray(&deleteArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR);
      instance.SetDestructor(&destruct_vectorlEcorryvreckancLcLTrackcLcLPlanegR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<corryvreckan::Track::Plane> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<corryvreckan::Track::Plane>","std::vector<corryvreckan::Track::Plane, std::allocator<corryvreckan::Track::Plane> >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Track::Plane>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEcorryvreckancLcLTrackcLcLPlanegR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Track::Plane>*>(nullptr))->GetClass();
      vectorlEcorryvreckancLcLTrackcLcLPlanegR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEcorryvreckancLcLTrackcLcLPlanegR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Track::Plane> : new vector<corryvreckan::Track::Plane>;
   }
   static void *newArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Track::Plane>[nElements] : new vector<corryvreckan::Track::Plane>[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p) {
      delete (static_cast<vector<corryvreckan::Track::Plane>*>(p));
   }
   static void deleteArray_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p) {
      delete [] (static_cast<vector<corryvreckan::Track::Plane>*>(p));
   }
   static void destruct_vectorlEcorryvreckancLcLTrackcLcLPlanegR(void *p) {
      typedef vector<corryvreckan::Track::Plane> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<corryvreckan::Track::Plane>

namespace ROOT {
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_Dictionary();
   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_TClassManip(TClass*);
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p = nullptr);
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(Long_t size, void *p);
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p);
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p);
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >*)
   {
      vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >));
      static ::ROOT::TGenericClassInfo 
         instance("vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >", -2, "vector", 389,
                  typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >) );
      instance.SetNew(&new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR);
      instance.SetNewArray(&newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR);
      instance.SetDelete(&delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR);
      instance.SetDeleteArray(&deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR);
      instance.SetDestructor(&destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >","std::vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>, std::allocator<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >*>(nullptr))->GetClass();
      vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> > : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >;
   }
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >[nElements] : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p) {
      delete (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >*>(p));
   }
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p) {
      delete [] (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >*>(p));
   }
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLTimerSignalgRsPgR(void *p) {
      typedef vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal> >

namespace ROOT {
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_Dictionary();
   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_TClassManip(TClass*);
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p = nullptr);
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(Long_t size, void *p);
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p);
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p);
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >*)
   {
      vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >));
      static ::ROOT::TGenericClassInfo 
         instance("vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >", -2, "vector", 389,
                  typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >) );
      instance.SetNew(&new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR);
      instance.SetNewArray(&newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR);
      instance.SetDelete(&delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR);
      instance.SetDeleteArray(&deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR);
      instance.SetDestructor(&destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >","std::vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>, std::allocator<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >*>(nullptr))->GetClass();
      vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> > : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >;
   }
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >[nElements] : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p) {
      delete (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >*>(p));
   }
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p) {
      delete [] (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >*>(p));
   }
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLPixelgRsPgR(void *p) {
      typedef vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<corryvreckan::Object::PointerWrapper<corryvreckan::Pixel> >

namespace ROOT {
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary();
   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(TClass*);
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p = nullptr);
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(Long_t size, void *p);
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*)
   {
      vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >));
      static ::ROOT::TGenericClassInfo 
         instance("vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >", -2, "vector", 389,
                  typeid(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >) );
      instance.SetNew(&new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetNewArray(&newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDelete(&delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDeleteArray(&deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDestructor(&destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >","std::vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>, std::allocator<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(nullptr))->GetClass();
      vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >;
   }
   static void *newArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >[nElements] : new vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      delete (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(p));
   }
   static void deleteArray_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      delete [] (static_cast<vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(p));
   }
   static void destruct_vectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      typedef vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >

namespace ROOT {
   static TClass *vectorlEcorryvreckancLcLObjectmUgR_Dictionary();
   static void vectorlEcorryvreckancLcLObjectmUgR_TClassManip(TClass*);
   static void *new_vectorlEcorryvreckancLcLObjectmUgR(void *p = nullptr);
   static void *newArray_vectorlEcorryvreckancLcLObjectmUgR(Long_t size, void *p);
   static void delete_vectorlEcorryvreckancLcLObjectmUgR(void *p);
   static void deleteArray_vectorlEcorryvreckancLcLObjectmUgR(void *p);
   static void destruct_vectorlEcorryvreckancLcLObjectmUgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<corryvreckan::Object*>*)
   {
      vector<corryvreckan::Object*> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<corryvreckan::Object*>));
      static ::ROOT::TGenericClassInfo 
         instance("vector<corryvreckan::Object*>", -2, "vector", 389,
                  typeid(vector<corryvreckan::Object*>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEcorryvreckancLcLObjectmUgR_Dictionary, isa_proxy, 4,
                  sizeof(vector<corryvreckan::Object*>) );
      instance.SetNew(&new_vectorlEcorryvreckancLcLObjectmUgR);
      instance.SetNewArray(&newArray_vectorlEcorryvreckancLcLObjectmUgR);
      instance.SetDelete(&delete_vectorlEcorryvreckancLcLObjectmUgR);
      instance.SetDeleteArray(&deleteArray_vectorlEcorryvreckancLcLObjectmUgR);
      instance.SetDestructor(&destruct_vectorlEcorryvreckancLcLObjectmUgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<corryvreckan::Object*> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<corryvreckan::Object*>","std::vector<corryvreckan::Object*, std::allocator<corryvreckan::Object*> >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object*>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEcorryvreckancLcLObjectmUgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<corryvreckan::Object*>*>(nullptr))->GetClass();
      vectorlEcorryvreckancLcLObjectmUgR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEcorryvreckancLcLObjectmUgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEcorryvreckancLcLObjectmUgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object*> : new vector<corryvreckan::Object*>;
   }
   static void *newArray_vectorlEcorryvreckancLcLObjectmUgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<corryvreckan::Object*>[nElements] : new vector<corryvreckan::Object*>[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEcorryvreckancLcLObjectmUgR(void *p) {
      delete (static_cast<vector<corryvreckan::Object*>*>(p));
   }
   static void deleteArray_vectorlEcorryvreckancLcLObjectmUgR(void *p) {
      delete [] (static_cast<vector<corryvreckan::Object*>*>(p));
   }
   static void destruct_vectorlEcorryvreckancLcLObjectmUgR(void *p) {
      typedef vector<corryvreckan::Object*> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<corryvreckan::Object*>

namespace ROOT {
   static TClass *maplEunsignedsPintcOdoublegR_Dictionary();
   static void maplEunsignedsPintcOdoublegR_TClassManip(TClass*);
   static void *new_maplEunsignedsPintcOdoublegR(void *p = nullptr);
   static void *newArray_maplEunsignedsPintcOdoublegR(Long_t size, void *p);
   static void delete_maplEunsignedsPintcOdoublegR(void *p);
   static void deleteArray_maplEunsignedsPintcOdoublegR(void *p);
   static void destruct_maplEunsignedsPintcOdoublegR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<unsigned int,double>*)
   {
      map<unsigned int,double> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<unsigned int,double>));
      static ::ROOT::TGenericClassInfo 
         instance("map<unsigned int,double>", -2, "map", 100,
                  typeid(map<unsigned int,double>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEunsignedsPintcOdoublegR_Dictionary, isa_proxy, 0,
                  sizeof(map<unsigned int,double>) );
      instance.SetNew(&new_maplEunsignedsPintcOdoublegR);
      instance.SetNewArray(&newArray_maplEunsignedsPintcOdoublegR);
      instance.SetDelete(&delete_maplEunsignedsPintcOdoublegR);
      instance.SetDeleteArray(&deleteArray_maplEunsignedsPintcOdoublegR);
      instance.SetDestructor(&destruct_maplEunsignedsPintcOdoublegR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<unsigned int,double> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<unsigned int,double>","std::map<unsigned int, double, std::less<unsigned int>, std::allocator<std::pair<unsigned int const, double> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<unsigned int,double>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEunsignedsPintcOdoublegR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<unsigned int,double>*>(nullptr))->GetClass();
      maplEunsignedsPintcOdoublegR_TClassManip(theClass);
   return theClass;
   }

   static void maplEunsignedsPintcOdoublegR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEunsignedsPintcOdoublegR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<unsigned int,double> : new map<unsigned int,double>;
   }
   static void *newArray_maplEunsignedsPintcOdoublegR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<unsigned int,double>[nElements] : new map<unsigned int,double>[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEunsignedsPintcOdoublegR(void *p) {
      delete (static_cast<map<unsigned int,double>*>(p));
   }
   static void deleteArray_maplEunsignedsPintcOdoublegR(void *p) {
      delete [] (static_cast<map<unsigned int,double>*>(p));
   }
   static void destruct_maplEunsignedsPintcOdoublegR(void *p) {
      typedef map<unsigned int,double> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<unsigned int,double>

namespace ROOT {
   static TClass *maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_Dictionary();
   static void maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_TClassManip(TClass*);
   static void *new_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p = nullptr);
   static void *newArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(Long_t size, void *p);
   static void delete_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p);
   static void deleteArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p);
   static void destruct_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >*)
   {
      map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >", -2, "map", 100,
                  typeid(map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >) );
      instance.SetNew(&new_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR);
      instance.SetNewArray(&newArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR);
      instance.SetDelete(&delete_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR);
      instance.SetDestructor(&destruct_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, std::vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>, std::allocator<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, std::vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>, std::allocator<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > > > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >*>(nullptr))->GetClass();
      maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > : new map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >;
   }
   static void *newArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >[nElements] : new map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p) {
      delete (static_cast<map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >*>(p));
   }
   static void deleteArray_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p) {
      delete [] (static_cast<map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >*>(p));
   }
   static void destruct_maplEstringcOvectorlEcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgRsPgR(void *p) {
      typedef map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,vector<corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >

namespace ROOT {
   static TClass *maplEstringcOunsignedsPintgR_Dictionary();
   static void maplEstringcOunsignedsPintgR_TClassManip(TClass*);
   static void *new_maplEstringcOunsignedsPintgR(void *p = nullptr);
   static void *newArray_maplEstringcOunsignedsPintgR(Long_t size, void *p);
   static void delete_maplEstringcOunsignedsPintgR(void *p);
   static void deleteArray_maplEstringcOunsignedsPintgR(void *p);
   static void destruct_maplEstringcOunsignedsPintgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,unsigned int>*)
   {
      map<string,unsigned int> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,unsigned int>));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,unsigned int>", -2, "map", 100,
                  typeid(map<string,unsigned int>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOunsignedsPintgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,unsigned int>) );
      instance.SetNew(&new_maplEstringcOunsignedsPintgR);
      instance.SetNewArray(&newArray_maplEstringcOunsignedsPintgR);
      instance.SetDelete(&delete_maplEstringcOunsignedsPintgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOunsignedsPintgR);
      instance.SetDestructor(&destruct_maplEstringcOunsignedsPintgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,unsigned int> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,unsigned int>","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, unsigned int, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, unsigned int> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,unsigned int>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOunsignedsPintgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,unsigned int>*>(nullptr))->GetClass();
      maplEstringcOunsignedsPintgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOunsignedsPintgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOunsignedsPintgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,unsigned int> : new map<string,unsigned int>;
   }
   static void *newArray_maplEstringcOunsignedsPintgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,unsigned int>[nElements] : new map<string,unsigned int>[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOunsignedsPintgR(void *p) {
      delete (static_cast<map<string,unsigned int>*>(p));
   }
   static void deleteArray_maplEstringcOunsignedsPintgR(void *p) {
      delete [] (static_cast<map<string,unsigned int>*>(p));
   }
   static void destruct_maplEstringcOunsignedsPintgR(void *p) {
      typedef map<string,unsigned int> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,unsigned int>

namespace ROOT {
   static TClass *maplEstringcOstringgR_Dictionary();
   static void maplEstringcOstringgR_TClassManip(TClass*);
   static void *new_maplEstringcOstringgR(void *p = nullptr);
   static void *newArray_maplEstringcOstringgR(Long_t size, void *p);
   static void delete_maplEstringcOstringgR(void *p);
   static void deleteArray_maplEstringcOstringgR(void *p);
   static void destruct_maplEstringcOstringgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,string>*)
   {
      map<string,string> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,string>));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,string>", -2, "map", 100,
                  typeid(map<string,string>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOstringgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,string>) );
      instance.SetNew(&new_maplEstringcOstringgR);
      instance.SetNewArray(&newArray_maplEstringcOstringgR);
      instance.SetDelete(&delete_maplEstringcOstringgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOstringgR);
      instance.SetDestructor(&destruct_maplEstringcOstringgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,string> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,string>","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > > > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,string>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOstringgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,string>*>(nullptr))->GetClass();
      maplEstringcOstringgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOstringgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOstringgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,string> : new map<string,string>;
   }
   static void *newArray_maplEstringcOstringgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,string>[nElements] : new map<string,string>[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOstringgR(void *p) {
      delete (static_cast<map<string,string>*>(p));
   }
   static void deleteArray_maplEstringcOstringgR(void *p) {
      delete [] (static_cast<map<string,string>*>(p));
   }
   static void destruct_maplEstringcOstringgR(void *p) {
      typedef map<string,string> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,string>

namespace ROOT {
   static TClass *maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary();
   static void maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(TClass*);
   static void *new_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p = nullptr);
   static void *newArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(Long_t size, void *p);
   static void delete_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);
   static void deleteArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);
   static void destruct_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*)
   {
      map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >", -2, "map", 100,
                  typeid(map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >) );
      instance.SetNew(&new_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetNewArray(&newArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDelete(&delete_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.SetDestructor(&destruct_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(nullptr))->GetClass();
      maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > : new map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >;
   }
   static void *newArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >[nElements] : new map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      delete (static_cast<map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(p));
   }
   static void deleteArray_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      delete [] (static_cast<map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >*>(p));
   }
   static void destruct_maplEstringcOcorryvreckancLcLObjectcLcLPointerWrapperlEcorryvreckancLcLClustergRsPgR(void *p) {
      typedef map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,corryvreckan::Object::PointerWrapper<corryvreckan::Cluster> >

namespace ROOT {
   static TClass *maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary();
   static void maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(TClass*);
   static void *new_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p = nullptr);
   static void *newArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(Long_t size, void *p);
   static void delete_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);
   static void deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);
   static void destruct_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*)
   {
      map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >", -2, "map", 100,
                  typeid(map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >) );
      instance.SetNew(&new_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetNewArray(&newArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDelete(&delete_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDestructor(&destruct_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>, ROOT::Math::DefaultCoordinateSystemTag>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>, ROOT::Math::DefaultCoordinateSystemTag> > > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(nullptr))->GetClass();
      maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> > : new map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >;
   }
   static void *newArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >[nElements] : new map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      delete (static_cast<map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(p));
   }
   static void deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      delete [] (static_cast<map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(p));
   }
   static void destruct_maplEstringcOROOTcLcLMathcLcLPositionVector3DlEROOTcLcLMathcLcLCartesian3DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      typedef map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,ROOT::Math::PositionVector3D<ROOT::Math::Cartesian3D<double>,ROOT::Math::DefaultCoordinateSystemTag> >

namespace ROOT {
   static TClass *maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary();
   static void maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(TClass*);
   static void *new_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p = nullptr);
   static void *newArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(Long_t size, void *p);
   static void delete_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);
   static void deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);
   static void destruct_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*)
   {
      map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> > *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >));
      static ::ROOT::TGenericClassInfo 
         instance("map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >", -2, "map", 100,
                  typeid(map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary, isa_proxy, 0,
                  sizeof(map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >) );
      instance.SetNew(&new_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetNewArray(&newArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDelete(&delete_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDeleteArray(&deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.SetDestructor(&destruct_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> > >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >","std::map<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> >, ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>, ROOT::Math::DefaultCoordinateSystemTag>, std::less<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > >, std::allocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char> > const, ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>, ROOT::Math::DefaultCoordinateSystemTag> > > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(nullptr))->GetClass();
      maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> > : new map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >;
   }
   static void *newArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >[nElements] : new map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      delete (static_cast<map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(p));
   }
   static void deleteArray_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      delete [] (static_cast<map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >*>(p));
   }
   static void destruct_maplEstringcOROOTcLcLMathcLcLPositionVector2DlEROOTcLcLMathcLcLCartesian2DlEdoublegRcOROOTcLcLMathcLcLDefaultCoordinateSystemTaggRsPgR(void *p) {
      typedef map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> > current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<string,ROOT::Math::PositionVector2D<ROOT::Math::Cartesian2D<double>,ROOT::Math::DefaultCoordinateSystemTag> >

namespace ROOT {
   static TClass *maplEintcOboolgR_Dictionary();
   static void maplEintcOboolgR_TClassManip(TClass*);
   static void *new_maplEintcOboolgR(void *p = nullptr);
   static void *newArray_maplEintcOboolgR(Long_t size, void *p);
   static void delete_maplEintcOboolgR(void *p);
   static void deleteArray_maplEintcOboolgR(void *p);
   static void destruct_maplEintcOboolgR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const map<int,bool>*)
   {
      map<int,bool> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(map<int,bool>));
      static ::ROOT::TGenericClassInfo 
         instance("map<int,bool>", -2, "map", 100,
                  typeid(map<int,bool>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &maplEintcOboolgR_Dictionary, isa_proxy, 0,
                  sizeof(map<int,bool>) );
      instance.SetNew(&new_maplEintcOboolgR);
      instance.SetNewArray(&newArray_maplEintcOboolgR);
      instance.SetDelete(&delete_maplEintcOboolgR);
      instance.SetDeleteArray(&deleteArray_maplEintcOboolgR);
      instance.SetDestructor(&destruct_maplEintcOboolgR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::MapInsert< map<int,bool> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("map<int,bool>","std::map<int, bool, std::less<int>, std::allocator<std::pair<int const, bool> > >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const map<int,bool>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *maplEintcOboolgR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const map<int,bool>*>(nullptr))->GetClass();
      maplEintcOboolgR_TClassManip(theClass);
   return theClass;
   }

   static void maplEintcOboolgR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_maplEintcOboolgR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<int,bool> : new map<int,bool>;
   }
   static void *newArray_maplEintcOboolgR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) map<int,bool>[nElements] : new map<int,bool>[nElements];
   }
   // Wrapper around operator delete
   static void delete_maplEintcOboolgR(void *p) {
      delete (static_cast<map<int,bool>*>(p));
   }
   static void deleteArray_maplEintcOboolgR(void *p) {
      delete [] (static_cast<map<int,bool>*>(p));
   }
   static void destruct_maplEintcOboolgR(void *p) {
      typedef map<int,bool> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class map<int,bool>

namespace ROOT {
   // Registration Schema evolution read functions
   int RecordReadRules_libCorryvreckanObjects() {
      return 0;
   }
   static int _R__UNIQUE_DICT_(ReadRules_libCorryvreckanObjects) = RecordReadRules_libCorryvreckanObjects();R__UseDummy(_R__UNIQUE_DICT_(ReadRules_libCorryvreckanObjects));
} // namespace ROOT
namespace {
  void TriggerDictionaryInitialization_libCorryvreckanObjects_Impl() {
    static const char* headers[] = {
"0",
nullptr
    };
    static const char* includePaths[] = {
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/3rdparty",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src",
"/usr/include/root",
"/usr/include/eigen3",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/3rdparty/GeneralBrokenLines/include",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/objects",
"/usr/include/root",
"/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/objects/",
nullptr
    };
    static const char* fwdDeclCode = R"DICTFWDDCLS(
#line 1 "libCorryvreckanObjects dictionary forward declarations' payload"

#pragma diagnostic push
#pragma clang diagnostic ignored "-Wkeyword-compat"
#pragma clang diagnostic ignored "-Wignored-attributes"
#pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
extern int __Cling_AutoLoading_Map;
namespace corryvreckan{class  Object;}
namespace std{template <typename _Tp> class  __attribute__((annotate("$clingAutoload$bits/allocator.h")))  __attribute__((annotate("$clingAutoload$string")))  allocator;
}
namespace corryvreckan{class  Pixel;}
namespace ROOT{namespace Math{template <class T = double> class  __attribute__((annotate("$clingAutoload$Math/GenVector/Cartesian2D.h")))  __attribute__((annotate("$clingAutoload$Math/Vector2D.h")))  Cartesian2D;
}}
namespace ROOT{namespace Math{class  __attribute__((annotate("$clingAutoload$Math/GenVector/CoordinateSystemTags.h")))  __attribute__((annotate("$clingAutoload$Math/Point3D.h")))  DefaultCoordinateSystemTag;}}
namespace ROOT{namespace Math{template <class CoordSystem, class Tag = ROOT::Math::DefaultCoordinateSystemTag> class  __attribute__((annotate("$clingAutoload$Math/GenVector/DisplacementVector2D.h")))  __attribute__((annotate("$clingAutoload$Math/Vector2D.h")))  DisplacementVector2D;
}}
namespace corryvreckan{class  Cluster;}
namespace corryvreckan{class  TimerSignal;}
namespace corryvreckan{class  Track;}
namespace corryvreckan{class  __attribute__((annotate("$clingAutoload$GblTrack.hpp")))  GblTrack;}
namespace corryvreckan{class  __attribute__((annotate("$clingAutoload$Multiplet.hpp")))  Multiplet;}
namespace corryvreckan{class  __attribute__((annotate("$clingAutoload$StraightLineTrack.hpp")))  StraightLineTrack;}
namespace corryvreckan{class  MCParticle;}
namespace corryvreckan{class  Event;}
namespace corryvreckan{class  Waveform;}
namespace corryvreckan{class  DigitizedWaveform;}
#pragma diagnostic pop
)DICTFWDDCLS";
    static const char* payloadCode = R"DICTPAYLOAD(
#line 1 "libCorryvreckanObjects dictionary payload"

#ifndef R__DUMMY_CXX_STANDARD_17
  #define R__DUMMY_CXX_STANDARD_17 1
#endif

#define _BACKWARD_BACKWARD_WARNING_H
// Inline headers
/*
 * GblPoint.h
 *
 *  Created on: Aug 18, 2011
 *      Author: kleinwrt
 */

/** \file
 *  GblPoint definition.
 *
 *  \author Claus Kleinwort, DESY, 2011 (Claus.Kleinwort@desy.de)
 *  \author Gregor Mittag, DESY, 2017 (templates and other optimizations)
 *
 *
 *  \copyright
 *  Copyright (c) 2011 - 2021 Deutsches Elektronen-Synchroton,
 *  Member of the Helmholtz Association, (DESY), HAMBURG, GERMANY \n\n
 *  This library is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU Library General Public License as
 *  published by the Free Software Foundation; either version 2 of the
 *  License, or (at your option) any later version. \n\n
 *  This library is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU Library General Public License for more details. \n\n
 *  You should have received a copy of the GNU Library General Public
 *  License along with this program (see the file COPYING.LIB for more
 *  details); if not, write to the Free Software Foundation, Inc.,
 *  675 Mass Ave, Cambridge, MA 02139, USA.
 */

#ifndef GBLPOINT_H_
#define GBLPOINT_H_

#include "GblMeasurement.h"

#include <iostream>
#include <math.h>
#include <stdexcept>
#include <vector>

#include "Eigen/Dense"

namespace gbl {

    typedef Eigen::Matrix<double, 5, 1> Vector5d;
    typedef Eigen::Matrix<double, 2, 3> Matrix23d;
    typedef Eigen::Matrix<double, 2, 5> Matrix25d;
    typedef Eigen::Matrix<double, 2, 7> Matrix27d;
    typedef Eigen::Matrix<double, 3, 2> Matrix32d;
    typedef Eigen::Matrix<double, 5, 5> Matrix5d;

    /// Point on trajectory
    /**
     * User supplied point on (initial) trajectory.
     *
     * Must have jacobian for propagation from previous point. May have:
     *
     *   -# Measurement(s) (1D - 5D)
     *   -# Scatterer (thin, 2D kinks)
     */
    class GblPoint {
    public:
        GblPoint(const Matrix5d& aJacobian, unsigned int numMeasReserve = 0);
        GblPoint(const GblPoint&) = default;
        GblPoint& operator=(const GblPoint&) = default;
        GblPoint(GblPoint&&) = default;
        GblPoint& operator=(GblPoint&&) = default;
        virtual ~GblPoint();
#ifdef GBL_EIGEN_SUPPORT_ROOT
        // input via ROOT
        GblPoint(const TMatrixD& aJacobian);
        void addMeasurement(const TMatrixD& aProjection,
                            const TVectorD& aResiduals,
                            const TVectorD& aPrecision,
                            double minPrecision = 0.);
        void addMeasurement(const TMatrixD& aProjection,
                            const TVectorD& aResiduals,
                            const TMatrixDSym& aPrecision,
                            double minPrecision = 0.);
        void addMeasurement(const TVectorD& aResiduals, const TVectorD& aPrecision, double minPrecision = 0.);
        void addMeasurement(const TVectorD& aResiduals, const TMatrixDSym& aPrecision, double minPrecision = 0.);
        void addScatterer(const TVectorD& aResiduals, const TVectorD& aPrecision);
        void addScatterer(const TVectorD& aResiduals, const TMatrixDSym& aPrecision);
        void addLocals(const TMatrixD& aDerivatives);
        void addGlobals(const std::vector<int>& aLabels, const TMatrixD& aDerivatives);
#endif
        // input via Eigen

        /// Add a measurement to a point.
        /**
         * Add measurement (in measurement system) with arbitrary precision (inverse covariance) matrix.
         * Will be diagonalized.
         * ((up to) 2D: position, 4D: slope+position, 5D: curvature+slope+position)
         * \tparam Projection  Projection matrix
         * \tparam Residuals   Residuals vector
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aProjection Projection from local to measurement system (derivative of measurement vs local
         * parameters) \param [in] aResiduals Measurement residuals \param [in] aPrecision Measurement precision (matrix)
         * \param [in] minPrecision Minimal precision to accept measurement
         */
        template <typename Projection,
                  typename Residuals,
                  typename Precision,
                  typename std::enable_if<(Precision::ColsAtCompileTime != 1)>::type* = nullptr>
        void addMeasurement(const Eigen::MatrixBase<Projection>& aProjection,
                            const Eigen::MatrixBase<Residuals>& aResiduals,
                            const Eigen::MatrixBase<Precision>& aPrecision,
                            double minPrecision = 0.);

        /// Add a measurement to a point.
        /**
         * Add measurement (in measurement system) with diagonal precision (inverse covariance) matrix.
         * ((up to) 2D: position, 4D: slope+position, 5D: curvature+slope+position)
         * \tparam Projection  Projection matrix
         * \tparam Residuals   Residuals vector
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aProjection Projection from local to measurement system (derivative of measurement vs local
         * parameters) \param [in] aResiduals Measurement residuals \param [in] aPrecision Measurement precision (vector with
         * diagonal) \param [in] minPrecision Minimal precision to accept measurement
         */
        template <typename Projection,
                  typename Residuals,
                  typename Precision,
                  typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type* = nullptr>
        void addMeasurement(const Eigen::MatrixBase<Projection>& aProjection,
                            const Eigen::MatrixBase<Residuals>& aResiduals,
                            const Eigen::MatrixBase<Precision>& aPrecision,
                            double minPrecision = 0.);

        /// Add a measurement to a point.
        /**
         * Add measurement in local system with arbitrary precision (inverse covariance) matrix.
         * Will be diagonalized.
         * ((up to) 2D: position, 4D: slope+position, 5D: curvature+slope+position)
         * \tparam Residuals   Residuals vector
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aResiduals Measurement residuals
         * \param [in] aPrecision Measurement precision (matrix)
         * \param [in] minPrecision Minimal precision to accept measurement
         */
        template <typename Residuals,
                  typename Precision,
                  typename std::enable_if<(Precision::ColsAtCompileTime != 1)>::type* = nullptr>
        void addMeasurement(const Eigen::MatrixBase<Residuals>& aResiduals,
                            const Eigen::MatrixBase<Precision>& aPrecision,
                            double minPrecision = 0.);

        /// Add a measurement to a point.
        /**
         * Add measurement in local system with diagonal precision (inverse covariance) matrix.
         * ((up to) 2D: position, 4D: slope+position, 5D: curvature+slope+position)
         * \tparam Residuals   Residuals vector
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aResiduals Measurement residuals
         * \param [in] aPrecision Measurement precision (vector with diagonal)
         * \param [in] minPrecision Minimal precision to accept measurement
         */
        template <typename Residuals,
                  typename Precision,
                  typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type* = nullptr>
        void addMeasurement(const Eigen::MatrixBase<Residuals>& aResiduals,
                            const Eigen::MatrixBase<Precision>& aPrecision,
                            double minPrecision = 0.);

        /// Add a (thin) scatterer to a point.
        /**
         * Add scatterer with arbitrary precision (inverse covariance) matrix.
         * Will be diagonalized. Changes local track direction.
         *
         * The precision matrix for the local slopes is defined by the
         * angular scattering error theta_0 and the scalar products c_1, c_2 of the
         * offset directions in the local frame with the track direction:
         *
         *            (1 - c_1*c_1 - c_2*c_2)   |  1 - c_1*c_1     - c_1*c_2  |
         *       P =  ----------------------- * |                             |
         *                theta_0*theta_0       |    - c_1*c_2   1 - c_2*c_2  |
         *
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aResiduals Scatterer residuals
         * \param [in] aPrecision Scatterer precision (full matrix)
         */
        template <typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime == 2)>::type* = nullptr>
        void addScatterer(const Eigen::Vector2d& aResiduals, const Eigen::MatrixBase<Precision>& aPrecision);

        /// Add a (thin) scatterer to a point.
        /**
         * Add scatterer with diagonal precision (inverse covariance) matrix.
         * Changes local track direction.
         *
         * The precision matrix for the local slopes is defined by the
         * angular scattering error theta_0 and the scalar products c_1, c_2 of the
         * offset directions in the local frame with the track direction:
         *
         *            (1 - c_1*c_1 - c_2*c_2)   |  1 - c_1*c_1     - c_1*c_2  |
         *       P =  ----------------------- * |                             |
         *                theta_0*theta_0       |    - c_1*c_2   1 - c_2*c_2  |
         *
         * \tparam Precision   Precision matrix or vector (with diagonal)
         * \param [in] aResiduals Scatterer residuals
         * \param [in] aPrecision Scatterer precision (vector with diagonal)
         */
        template <typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type* = nullptr>
        void addScatterer(const Eigen::Vector2d& aResiduals, const Eigen::MatrixBase<Precision>& aPrecision);

        /// Add local derivatives to a point.
        /**
         * Point needs to have a measurement.
         * \tparam Derivative  Derivatives matrix
         * \param [in] aDerivatives Local derivatives (matrix)
         */
        template <typename Derivative> void addLocals(const Eigen::MatrixBase<Derivative>& aDerivatives);
        template <typename Derivative>

        /// Add global derivatives to a point.
        /**
         * Point needs to have a measurement.
         * \tparam Derivative  Derivatives matrix
         * \param [in] aLabels Global derivatives labels
         * \param [in] aDerivatives Global derivatives (matrix)
         */
        void addGlobals(const std::vector<int>& aLabels, const Eigen::MatrixBase<Derivative>& aDerivatives);
        //
        unsigned int numMeasurements() const;
        bool hasScatterer() const;
        void getScatterer(Eigen::Matrix2d& aTransformation, Eigen::Vector2d& aResiduals, Eigen::Vector2d& aPrecision) const;
        void getScatTransformation(Eigen::Matrix2d& aTransformation) const;
        unsigned int getLabel() const;
        int getOffset() const;
        const Matrix5d& getP2pJacobian() const;
        void getDerivatives(int aDirection, Eigen::Matrix2d& matW, Eigen::Matrix2d& matWJ, Eigen::Vector2d& vecWd) const;
        void printPoint(unsigned int level = 0) const;
        std::vector<GblMeasurement>::iterator getMeasBegin();
        std::vector<GblMeasurement>::iterator getMeasEnd();
        void getGlobalLabelsAndDerivatives(unsigned int aMeas,
                                           unsigned int aRow,
                                           std::vector<int>& aLabels,
                                           std::vector<double>& aDerivatives) const;

    private:
        friend class GblTrajectory; // to have the following setters private
        void setLabel(unsigned int aLabel);
        void setOffset(int anOffset);
        void addPrevJacobian(const Matrix5d& aJac);
        void addNextJacobian(const Matrix5d& aJac);

        unsigned int theLabel;                       ///< Label identifying point
        int theOffset;                               ///< Offset number at point if not negative (else interpolation needed)
        Matrix5d p2pJacobian;                        ///< Point-to-point jacobian from previous point
        Matrix5d prevJacobian;                       ///< Jacobian to previous scatterer (or first measurement)
        Matrix5d nextJacobian;                       ///< Jacobian to next scatterer (or last measurement)
        bool scatFlag;                               ///< Scatterer present?
        Eigen::Matrix2d scatTransformation;          ///< Transformation of diagonalization (of scat. precision matrix)
        Eigen::Vector2d scatResiduals;               ///< Scattering residuals (initial kinks if iterating)
        Eigen::Vector2d scatPrecision;               ///< Scattering precision (diagonal of inverse covariance matrix)
        std::vector<GblMeasurement> theMeasurements; ///< List of measurements at point
    };

    template <typename Projection,
              typename Residuals,
              typename Precision,
              typename std::enable_if<(Precision::ColsAtCompileTime != 1)>::type*>
    void GblPoint::addMeasurement(const Eigen::MatrixBase<Projection>& aProjection,
                                  const Eigen::MatrixBase<Residuals>& aResiduals,
                                  const Eigen::MatrixBase<Precision>& aPrecision,
                                  double minPrecision) {
        static_assert(static_cast<int>(Residuals::ColsAtCompileTime) == 1,
                      "addMeasurement: cols(Residuals) must be 1 (vector)");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) <= 5 or
                          static_cast<int>(Residuals::RowsAtCompileTime) == Eigen::Dynamic,
                      "addMeasurement: rows(Residuals) must be 1-5 or dynamic");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Precision::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Precision) must be equal");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Projection::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Projection) must be equal");
        static_assert(static_cast<int>(Precision::RowsAtCompileTime) == static_cast<int>(Precision::ColsAtCompileTime),
                      "addMeasurement: rows(Precision) and cols(Precision) must be equal");
        static_assert(static_cast<int>(Projection::RowsAtCompileTime) == static_cast<int>(Projection::ColsAtCompileTime),
                      "addMeasurement: rows(Projection) and cols(Projection) must be equal");
        theMeasurements.emplace_back(aProjection, aResiduals, aPrecision, minPrecision);
    }

    template <typename Projection,
              typename Residuals,
              typename Precision,
              typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type*>
    void GblPoint::addMeasurement(const Eigen::MatrixBase<Projection>& aProjection,
                                  const Eigen::MatrixBase<Residuals>& aResiduals,
                                  const Eigen::MatrixBase<Precision>& aPrecision,
                                  double minPrecision) {
        static_assert(static_cast<int>(Residuals::ColsAtCompileTime) == 1,
                      "addMeasurement: cols(Residuals) must be 1 (vector)");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) <= 5 or
                          static_cast<int>(Residuals::RowsAtCompileTime) == Eigen::Dynamic,
                      "addMeasurement: rows(Residuals) must be 1-5 or dynamic");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Precision::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Precision) must be equal");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Projection::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Projection) must be equal");
        static_assert(static_cast<int>(Projection::RowsAtCompileTime) == static_cast<int>(Projection::ColsAtCompileTime),
                      "addMeasurement: rows(Projection) and cols(Projection) must be equal");
        // theMeasurements.push_back(GblMeasurement(aProjection, aResiduals, aPrecision, minPrecision));
        theMeasurements.emplace_back(aProjection, aResiduals, aPrecision, minPrecision);
    }

    template <typename Residuals, typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime != 1)>::type*>
    void GblPoint::addMeasurement(const Eigen::MatrixBase<Residuals>& aResiduals,
                                  const Eigen::MatrixBase<Precision>& aPrecision,
                                  double minPrecision) {
        static_assert(static_cast<int>(Residuals::ColsAtCompileTime) == 1,
                      "addMeasurement: cols(Residuals) must be 1 (vector)");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) <= 5 or
                          static_cast<int>(Residuals::RowsAtCompileTime) == Eigen::Dynamic,
                      "addMeasurement: rows(Residuals) must be 1-5 or dynamic");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Precision::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Precision) must be equal");
        theMeasurements.emplace_back(aResiduals, aPrecision, minPrecision);
    }

    template <typename Residuals, typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type*>
    void GblPoint::addMeasurement(const Eigen::MatrixBase<Residuals>& aResiduals,
                                  const Eigen::MatrixBase<Precision>& aPrecision,
                                  double minPrecision) {
        static_assert(static_cast<int>(Residuals::ColsAtCompileTime) == 1,
                      "addMeasurement: cols(Residuals) must be 1 (vector)");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) <= 5 or
                          static_cast<int>(Residuals::RowsAtCompileTime) == Eigen::Dynamic,
                      "addMeasurement: rows(Residuals) must be 1-5 or dynamic");
        static_assert(static_cast<int>(Residuals::RowsAtCompileTime) == static_cast<int>(Precision::RowsAtCompileTime),
                      "addMeasurement: rows(Residuals) and rows(Precision) must be equal");
        theMeasurements.emplace_back(aResiduals, aPrecision, minPrecision);
    }

    template <typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime == 2)>::type*>
    void GblPoint::addScatterer(const Eigen::Vector2d& aResiduals, const Eigen::MatrixBase<Precision>& aPrecision) {
        static_assert(static_cast<int>(Precision::RowsAtCompileTime) == 2 or
                          static_cast<int>(Precision::RowsAtCompileTime) == Eigen::Dynamic,
                      "addScatterer: rows(Precision) must be 2 or dynamic");
        scatFlag = true;
        // arbitrary precision matrix
        Eigen::SelfAdjointEigenSolver<typename Precision::PlainObject> scatEigen{aPrecision};
        scatTransformation = scatEigen.eigenvectors();
        scatTransformation.transposeInPlace();
        scatResiduals = scatTransformation * aResiduals;
        scatPrecision = scatEigen.eigenvalues();
    }

    template <typename Precision, typename std::enable_if<(Precision::ColsAtCompileTime == 1)>::type*>
    void GblPoint::addScatterer(const Eigen::Vector2d& aResiduals, const Eigen::MatrixBase<Precision>& aPrecision) {
        static_assert(static_cast<int>(Precision::RowsAtCompileTime) == 2 or
                          static_cast<int>(Precision::RowsAtCompileTime) == Eigen::Dynamic,
                      "addScatterer: rows(Precision) must be 2 or dynamic");
        scatFlag = true;
        scatResiduals = aResiduals;
        scatPrecision = aPrecision;
        scatTransformation.setIdentity();
    }

    template <typename Derivative> void GblPoint::addLocals(const Eigen::MatrixBase<Derivative>& aDerivatives) {
        if(theMeasurements.size())
            theMeasurements.back().addLocals(aDerivatives);
    }

    template <typename Derivative>
    void GblPoint::addGlobals(const std::vector<int>& aLabels, const Eigen::MatrixBase<Derivative>& aDerivatives) {
        if(theMeasurements.size())
            theMeasurements.back().addGlobals(aLabels, aDerivatives);
    }

} // namespace gbl
#endif /* GBLPOINT_H_ */
/**
 * @file
 * @brief Definition of Object base class
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

/**
 * @defgroup Objects Objects
 * @brief Collection of objects passed around between modules
 */

#ifndef CORRYVRECKAN_OBJECT_H
#define CORRYVRECKAN_OBJECT_H

#include <atomic>
#include <iostream>
#include <map>
#include <memory>
#include <mutex>
#include <string>
#include <typeindex>
#include <vector>

#include <TObject.h>
#include <TRef.h>

namespace corryvreckan {

    /**
     * @ingroup Objects
     * @brief Base class for internal objects
     *
     * Generic base class. Every class which inherits from Object can be placed on the clipboard and written out to file.
     */
    class Object : public TObject {

    public:
        friend std::ostream& operator<<(std::ostream& out, const corryvreckan::Object& obj);

        /**
         * @brief Required default constructor
         */
        Object() = default;

        /**
         * @brief Required virtual destructor
         */
        ~Object() override = default;

        /// @{
        /**
         * @brief Use default copy behavior
         */
        Object(const Object&) = default;
        Object& operator=(const Object&) = default;
        /// @}

        /// @{
        /**
         * @brief Use default move behavior
         */
        Object(Object&&) = default;
        Object& operator=(Object&&) = default;
        /// @}

        explicit Object(std::string detectorID);
        explicit Object(double timestamp);
        Object(std::string detectorID, double timestamp);

        // Methods to get member variables
        std::string getDetectorID() const { return m_detectorID; }
        std::string detectorID() const { return getDetectorID(); }

        double timestamp() const { return m_timestamp; }
        void timestamp(double time) { m_timestamp = time; }
        void setTimestamp(double time) { timestamp(time); }

        // Methods to set member variables
        void setDetectorID(std::string detectorID) { m_detectorID = std::move(detectorID); }

        /**
         * @brief ROOT class definition
         */
        ClassDefOverride(Object, 6);

        /**
         * @brief Resolve all the history to standard pointers
         */
        virtual void loadHistory() = 0;
        /**
         * @brief Petrify all the pointers to prepare for persistent storage
         */
        virtual void petrifyHistory() = 0;

    protected:
        // Member variables
        std::string m_detectorID;
        double m_timestamp{0};

        /**
         * @brief Print an ASCII representation of this Object to the given stream
         * @param out Stream to print to
         */
        virtual void print(std::ostream& out) const { out << "<unknown object>"; };

        /**
         * @brief Override function to implement ROOT Print()
         * @warning Should not be used inside the framework but might assist in inspecting ROOT files with these objects.
         */
        void Print(Option_t*) const override {
            print(std::cout);
            std::cout << std::endl;
        }

    public:
        template <class T> class BaseWrapper {
        public:
            /**
             * @brief Required default constructor
             */
            BaseWrapper() = default;
            /**
             * @brief Constructor with object pointer to be wrapped
             * @param obj Pointer to object
             */
            explicit BaseWrapper(const T* obj) : ptr_(const_cast<T*>(obj)) {} // NOLINT

            /// @{
            /**
             * @brief Use default copy behaviour
             */
            BaseWrapper(const BaseWrapper& rhs) = default;
            BaseWrapper& operator=(const BaseWrapper& rhs) = default;
            /// @}

            /// @{
            /**
             * @brief Use default move behaviour
             */
            BaseWrapper(BaseWrapper&& rhs) = default;            // NOLINT
            BaseWrapper& operator=(BaseWrapper&& rhs) = default; // NOLINT
            /// @}

            /**
             * @brief Getter function to retrieve pointer from wrapper object
             *
             * This function implements lazy loading and fetches the pointer from the TRef object in case the pointer is not
             * initialized yet
             *
             * @return Pointer to object
             */
            virtual T* get() const = 0;

            /**
             * @brief Function to construct TRef object for wrapped pointer for persistent storage
             *
             * @note A TRef is only constructed if the object the wrapped pointer is referring to has been marked for storage
             */
            void store() { ref_ = get(); }

            ClassDef(BaseWrapper, 1); // NOLINT

        protected:
            /**
             * @brief Required virtual destructor
             */
            virtual ~BaseWrapper() = default;

            mutable T* ptr_{}; //! transient value
            TRef ref_{};
        };

        template <class T> class PointerWrapper : public BaseWrapper<T> {
        public:
            /**
             * @brief Required default constructor
             */
            PointerWrapper() = default;

            /**
             * @brief Constructor with object pointer to be wrapped
             * @param obj Pointer to object
             */
            explicit PointerWrapper(const T* obj) : BaseWrapper<T>(obj), loaded_(true) {} // NOLINT

            /**
             * @brief Required virtual destructor
             */
            ~PointerWrapper() override = default;

            /**
             * @brief Explicit copy constructor to avoid copying std::once_flag
             */
            PointerWrapper(const PointerWrapper& rhs) : BaseWrapper<T>(rhs), loaded_(rhs.loaded_.load()) {};

            /**
             * @brief Explicit copy assignment operator to avoid copying std::once_flag
             */
            PointerWrapper& operator=(const PointerWrapper& rhs) {
                BaseWrapper<T>::operator=(rhs);
                loaded_ = rhs.loaded_.load();
                return *this;
            };

            /**
             * @brief Explicit move constructor to avoid copying std::once_flag
             */
            PointerWrapper(PointerWrapper&& rhs) noexcept : BaseWrapper<T>(std::move(rhs)), loaded_(rhs.loaded_.load()) {};

            /**
             * @brief Explicit move assignment to avoid copying std::once_flag
             */
            PointerWrapper& operator=(PointerWrapper&& rhs) noexcept {
                BaseWrapper<T>::operator=(std::move(rhs));
                loaded_ = rhs.loaded_.load();
                return *this;
            };

            /**
             * @brief Implementation of base class lazy loading mechanism with thread-safe call_once
             * @return Pointer to object
             */
            T* get() const override {
                // Lazy loading of pointer from TRef
                if(!this->loaded_) {
                    std::call_once(load_flag_, [&]() {
                        this->ptr_ = static_cast<T*>(this->ref_.GetObject());
                        this->loaded_ = true;
                    });
                }
                return this->ptr_;
            };

            ClassDefOverride(PointerWrapper, 1); // NOLINT

        private:
            mutable std::once_flag load_flag_;       //! transient value
            mutable std::atomic_bool loaded_{false}; //! transient value
        };
    };

    /**
     * @brief Overloaded ostream operator for printing of object data
     * @param out Stream to write output to
     * @param obj Object to print to stream
     * @return Stream where output was written to
     */
    std::ostream& operator<<(std::ostream& out, const corryvreckan::Object& obj);

    // Vector type declaration
    using ObjectVector = std::vector<std::shared_ptr<Object>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_OBJECT_H
/**
 * @file
 * @brief Definition of pixel object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_PIXEL_H
#define CORRYVRECKAN_PIXEL_H 1

#include "Object.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Pixel hit object
     */
    class Pixel : public Object {

    public:
        // Constructors and destructors
        /**
         * @brief Required default constructor
         */
        Pixel() = default;

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(Pixel); }

        /**
         * @brief Class constructor
         * @param detectorID detectorID
         * @param col Pixel column
         * @param row Pixel row
         * @param timestamp Pixel timestamp in nanoseconds
         * @param raw Charge-equivalent pixel raw value. If not available set to 1.
         * @param charge Pixel charge in electrons. If not available, set to raw for correct charge-weighted clustering.
         *
         * `column` and `row` correspond to the position of a hit. `raw` is a generic charge equivalent pixel value which can
         * be `ToT`, `ADC`, etc., depending on the detector. `charge` is the total charge of the integrated signal of a hit
         * and the `timestamp` is pixel timestamp. Not all of these values are available for all detector types. If a
         * detector doesn't provide a pixel `timestamp`, for instance, it should simply be set to 0. As cluster (spatial as
         * well as 4D) are charge-weighting the cluster position the `charge` should be set to `raw` if no other information
         * is available. If `raw` is not available either, it should be set to 1.
         */
        Pixel(std::string detectorID, int col, int row, int raw, double charge, double timestamp)
            : Object(std::move(detectorID), timestamp), m_column(col), m_row(row), m_raw(raw), m_charge(charge) {}

        // Methods to get member variables:
        /**
         * @brief Get pixel row
         * @return Pixel row
         */
        int row() const { return m_row; }
        /**
         * @brief Get pixel column
         * @return Pixel column
         */
        int column() const { return m_column; }
        /**
         * @brief Get pixel coordinates
         * @return Pixel coordinates (column, row)
         */
        std::pair<int, int> coordinates() const { return std::make_pair(m_column, m_row); }

        /**
         * @brief Get pixel raw value (charge equivalent depending on detector, e.g. ToT, ADC, ...)
         * @return Pixel raw value
         *
         * raw is a generic charge equivalent pixel value which can be ToT, ADC, ..., depending on the detector
         * if isBinary==true, the value will always be 1 and shouldn't be used for anything
         */
        int raw() const { return m_raw; }
        /**
         * @brief Get pixel charge in electrons
         * @return Pixel charge
         */
        double charge() const { return m_charge; }

        // Methods to set member variables:
        /**
         * @brief Set pixel raw value (charge equivalent depending on detector, e.g. ToT, ADC, ...)
         */
        void setRaw(int raw) { m_raw = raw; }
        /**
         * @brief Set pixel charge in electrons
         */
        void setCharge(double charge) { m_charge = charge; }

        /**
         * @brief Print an ASCII representation of Pixel to the given stream
         * @param out Stream to print to
         */
        void print(std::ostream& out) const override;

        /**
         * @brief ROOT class definition
         */
        ClassDefOverride(Pixel, 7);

        void loadHistory() override {};
        void petrifyHistory() override {};

    private:
        // Member variables
        int m_column;
        int m_row;
        int m_raw;
        double m_charge;
    };

    // Vector type declaration
    using PixelVector = std::vector<std::shared_ptr<Pixel>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_PIXEL_H
/**
 * @file
 * @brief Definition of cluster object
 *
 * @copyright Copyright (c) 2018-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_CLUSTER_H
#define CORRYVRECKAN_CLUSTER_H 1

#include <Math/Point3D.h>
#include <Math/Vector2D.h>
#include <TMatrixD.h>
#include <TRef.h>

#include <iostream>

#include "Object.hpp"
#include "Pixel.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief This class is a simple cluster class which is used as a base class to interface with the track class. Anything
     * which inherits from it can be placed on a track and used for fitting.
     */
    class Cluster : public Object {

    public:
        // Constructors and destructors
        Cluster() = default;

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(Cluster); }

        // Functions
        // Add a new pixel to the cluster
        void addPixel(const Pixel* pixel);

        // Retrieve cluster parameters
        double column() const { return m_column; }
        double row() const { return m_row; }
        double charge() const { return m_charge; }
        double error() const;
        double errorX() const { return m_error.X(); }
        double errorY() const { return m_error.Y(); }
        TMatrixD errorMatrixGlobal() const { return m_error_matrix_global; }

        bool isSplit() const { return m_split; }
        void setSplit(bool split);

        ROOT::Math::XYZPoint global() const { return m_global; }
        ROOT::Math::XYZPoint local() const { return m_local; }

        size_t size() const { return pixels_.size(); }
        size_t columnWidth() const { return m_columnWidth; }
        size_t rowWidth() const { return m_rowWidth; }
        double widthX() const { return m_width.X(); }
        double widthY() const { return m_width.Y(); }
        std::vector<const Pixel*> pixels() const;

        /**
         * @brief Retrieve the seed pixel of the cluster.
         *
         * The seed pixel is defined as the one with the highest charge. In case all pixels have the same charge return a
         * random pixel.
         *
         * @return Seed pixel of the cluster
         */
        const Pixel* getSeedPixel() const;
        /**
         * @brief Retrieve the earliest pixel of the cluster.  In case all pixels have the same timestamp return a random
         * pixel.
         *
         * @return Earliest pixel of the cluster
         */
        const Pixel* getEarliestPixel() const;

        // Set cluster parameters
        void setColumn(double col) { m_column = col; }
        void setRow(double row) { m_row = row; }
        void setCharge(double charge) { m_charge = charge; }
        void setWidth(double width_x, double width_y) { m_width = {width_x, width_y}; }
        void setClusterCentre(ROOT::Math::XYZPoint global) { m_global = std::move(global); }
        void setClusterCentreLocal(ROOT::Math::XYZPoint local) { m_local = std::move(local); }
        void setErrorX(double error) { m_error.SetX(error); }
        void setErrorY(double error) { m_error.SetY(error); }
        void setError(ROOT::Math::XYVector error) { m_error = std::move(error); }
        void setErrorMatrixGlobal(TMatrixD errorMatrix) { m_error_matrix_global = std::move(errorMatrix); }

        /**
         * @brief Print an ASCII representation of Cluster to the given stream
         * @param out Stream to print to
         */
        void print(std::ostream& out) const override;

        void loadHistory() override;
        void petrifyHistory() override;

    private:
        // Member variables
        std::vector<PointerWrapper<Pixel>> pixels_;
        double m_column;
        double m_row;
        double m_charge;
        ROOT::Math::XYVector m_error;
        TMatrixD m_error_matrix_global{3, 3};
        size_t m_columnWidth{0};
        size_t m_rowWidth{0};
        // Width of the cluster e.g. from a fit
        ROOT::Math::XYVector m_width;
        bool m_split{false};

        ROOT::Math::XYZPoint m_local;
        ROOT::Math::XYZPoint m_global;

        std::map<int, bool> m_rowHits;
        std::map<int, bool> m_columnHits;

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(Cluster, 16)
    };

    // Vector type declaration
    using ClusterVector = std::vector<std::shared_ptr<Cluster>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_CLUSTER_H
/**
 * @file
 * @brief Definition of SPIDR signal object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_TIMERSIGNAL_H
#define CORRYVRECKAN_TIMERSIGNAL_H 1

#include <TRef.h>
#include <string>
#include <typeindex>

#include <iostream>

#include "Object.hpp"

namespace corryvreckan {
    enum class TimerType {
        NONE,           ///< Indeterminate timer signal
        TRIGGER,        ///< Timer refers to a trigger signal
        POWER_ON,       ///< Timer refers to a powering-on signal
        POWER_OFF,      ///< Timer refers to a power-off signal
        SHUTTER_OPEN,   ///< Timer refers to a shutter opening signal
        SHUTTER_CLOSED, ///< Timer refers to a shutter closing signal
    };

    /**
     * @ingroup Objects
     * @brief Timing signal recorded by a readout system, such as e.g. a trigger
     */
    class TimerSignal : public Object {

    public:
        // Constructors and destructors
        /**
         * @brief Required default constructor
         */
        TimerSignal() = default;

        /**
         * @brief Construct a timer signal without type
         *
         * @param detectorID Name of the detector providing the timer signal
         * @param timestamp Absolute timestamp of the timer signal
         */

        TimerSignal(std::string detectorID, double timestamp) : Object(std::move(detectorID), timestamp) {};

        /**
         * @brief Construct timer signal with type
         *
         * @param detectorID Name of the detector providing the timer signal
         * @param timestamp Absolute timestamp of the timer signal
         * @param type Type of the timer signal
         */
        TimerSignal(std::string detectorID, double timestamp, TimerType type)
            : Object(std::move(detectorID), timestamp), type_(type) {};

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(TimerSignal); }

        /**
         * @brief Set tag
         *
         * @param tag Tag to set
         */
        void setTag(std::string tag) { tag_ = std::move(tag); }

        /**
         * qbrief Set trigger ID this timer signal should be associated with
         *
         * @param trigger_id Trigger ID to be stored
         */
        void setTriggerID(uint32_t trigger_id) { trigger_id_ = trigger_id; };

        /**
         * @brief Obtain timer signal type
         * @return Timer type
         */
        TimerType getType() const { return type_; }

        /**
         * @brief Obtain timer tag
         * @return Tag of the timer signal
         */
        std::string getTag() const { return tag_; }

        /**
         * @brief Obtain the trigger ID this timer signal is associated to
         * @return Trigger ID
         */
        size_t getTriggerID() const { return trigger_id_; }

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(TimerSignal, 5);

        void loadHistory() override {};
        void petrifyHistory() override {};

        /**
         * @brief Print an ASCII representation of TimerSignal to the given stream
         * @param out Stream to print to
         */
        void print(std::ostream& out) const override;

    protected:
        TimerType type_{TimerType::NONE};
        std::string tag_{};
        uint32_t trigger_id_{0};
    };

    // Vector type declaration
    using TimerSignalVector = std::vector<std::shared_ptr<TimerSignal>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_TIMERSIGNAL_H
/**
 * @file
 * @brief Definition of track base object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_TRACK_H
#define CORRYVRECKAN_TRACK_H 1

#include <Math/Point2D.h>
#include <Math/Point3D.h>
#include <Math/Transform3D.h>
#include <Math/Vector3D.h>
#include <TMatrixD.h>
#include <TRef.h>

#include "Cluster.hpp"
#include "TimerSignal.hpp"
#include "exceptions.h"

namespace corryvreckan {

    using namespace ROOT::Math;

    /**
     * @ingroup Objects
     * @brief Track object
     *
     * This class is a simple track class which knows how to fit itself. It holds a collection of clusters, which may or may
     * not be included in the track fit.
     */

    class Track : public Object {

    public:
        /**
         * @brief Factory to dynamically create track objects
         * @param trackModel The name of the track model which should be used
         * @return By param trackModel assigned track model to be used
         */
        static std::shared_ptr<Track> Factory(const std::string& trackModel);

        /**
         * @brief Add a cluster to the tack, which will be used in the fit
         * @param cluster to be added
         */

        /** @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType();

        /**
         * @brief get the track type used
         * @return track type
         */
        std::string getType() const;

        /**
         * * @brief Add a cluster to the track, which will be used in the fit
         * * @param cluster Pointer to cluster to be added */
        void addCluster(const Cluster* cluster);

        /**
         * * @brief Add a timersignal to the track, will be ignored in the fit but can be used for timestamp calculations
         * * @param timer_signal Pointer to timersignal to be added */
        void addTimerSignal(const TimerSignal* timer_signal);

        /**
         * @brief Associate a cluster to a track, will not be part of the fit
         * @param cluster Pointer to cluster to be added
         */
        void addAssociatedCluster(const Cluster* cluster);

        /**
         * @brief Set associated cluster with smallest distance to Track
         * @param cluster Pointer to Cluster cluster which has smallest distance to Track
         */
        void setClosestCluster(const Cluster* cluster);

        /**
         * @brief Get associated cluster with smallest distance to Track
         * @param detectorID Name of the detector
         * @return Pointer to closest cluster to the Track if set, nullptr otherwise
         */
        Cluster* getClosestCluster(const std::string& detectorID) const;

        /**
         * @brief Check if this track has a closest cluster assigned to it for a given detector
         * @param detectorID Name of the detector
         * @return True if a closest cluster is set for this detector
         */
        bool hasClosestCluster(const std::string& detectorID) const;

        /**
         * @brief Print an ASCII representation of the Track to the given stream
         * @param out Ostream to print to
         */
        void print(std::ostream& out) const override;

        /**
         * @brief Set the momentum of the particle
         * @param momentum Momentum of the particle
         */
        void setParticleMomentum(double momentum);

        /**
         * @brief Set the charge number of the particle
         * @param charge Charge number of the particle
         */
        void setParticleCharge(int charge);

        /**
         * @brief Set the Lorentz beta factor of the particle
         * @param beta Lorentz beta factor of the particle
         */
        void setParticleBetaFactor(double beta);

        /**
         * @brief Get the chi2 of the track fit
         * @return chi2
         */
        double getChi2() const;

        /**
         * @brief Get chi2/ndof of the track fit
         * @return chi2/ndof
         */
        double getChi2ndof() const;

        /**
         * @brief Get the ndof for the track fit
         * @return ndof
         */
        size_t getNdof() const;

        /**
         * @brief Get the clusters contained in the track fit
         * @return vector of cluster* of track
         */
        std::vector<Cluster*> getClusters() const;

        /**
         * @brief Get the timersignals contained in the track
         * @return vector of TimerSignal* associated to the track
         */
        std::vector<TimerSignal*> getTimerSignals() const;

        /**
         * @brief Get the clusters associated to the track
         * @return vector of cluster* associated to the track
         */
        std::vector<Cluster*> getAssociatedClusters(const std::string& detectorID) const;

        /**
         * @brief Check if cluster is associated
         * @param cluster Pointer to the clusterto be checked
         * @return True if the cluster is associated to the track, false if not.
         */
        bool isAssociated(Cluster* cluster) const;

        /**
         * @brief Check if this Track has a cluster from a given detector
         * @param  detectorID DetectorID of the detector to check
         * @return True if detector has a cluster on this Track, false if not.
         */
        bool hasDetector(const std::string& detectorID) const;

        /**
         * @brief Check if this Track has a TimerSignal from a given detector
         * @param  detectorID DetectorID of the detector to check
         * @return True if detector has a TimerSignal on this Track, false if not.
         */
        bool hasDetectorTimerSignal(const std::string& detectorID) const;

        /**
         * @brief Get a Track cluster from a given detector
         * @param  detectorID DetectorID of the desired detector
         * @return Track cluster from the required detector, nullptr if not found
         */
        Cluster* getClusterFromDetector(std::string detectorID) const;

        /**
         * @brief Get a Track timersignal from a given detector
         * @param  detectorID DetectorID of the desired detector
         * @return Track timersignal from the required detector, nullptr if not found
         */
        TimerSignal* getTimerSignalFromDetector(std::string detectorID) const;

        /**
         * @brief Get the number of clusters used for track fit
         * @return Number of clusters in track
         */
        size_t getNClusters() const { return track_clusters_.size(); }

        // virtual functions to be implemented by derived classes

        /**
         * @brief Track fitting routine
         */
        virtual void fit() = 0;

        /**
         * @brief Get the track position for a certain z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint at z position
         */
        virtual ROOT::Math::XYZPoint getIntercept(double z) const;

        /**
         * @brief Get the track state at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state at detetcor layer
         */
        virtual ROOT::Math::XYZPoint getState(const std::string& detectorID) const;

        /**
         * @brief Get the track state uncertainty at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state uncertainy at detetcor layer
         */
        virtual TMatrixD getLocalStateUncertainty(const std::string& detectorID) const;

        /**
         * @brief Get the track state uncertainty at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state uncertainy at detetcor layer
         */
        virtual TMatrixD getGlobalStateUncertainty(const std::string& detectorID) const;

        /**
         * @brief Get the track direction at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint direction at detetcor layer
         */
        virtual ROOT::Math::XYZVector getDirection(const std::string& detectorID) const;

        /**
         * @brief Get the track direction at any given z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint direction at z
         */
        virtual ROOT::Math::XYZVector getDirection(const double& z) const;

        /**
         * @brief check if the fitting routine already has been called. Chi2 etc are not set before
         * @return true if fit has already been performed, false otherwise
         */
        bool isFitted() const { return isFitted_; }

        /**
         * @brief Get the local residual for a given detector layer
         * @param detectorID
         * @return  2D local residual as ROOT::Math::XYPoint
         */
        ROOT::Math::XYPoint getLocalResidual(const std::string& detectorID) const;

        /**
         * @brief Get the global residual for a given detector layer
         * @param detectorID
         * @return  3D global residual as ROOT::Math::XYPoint
         */
        ROOT::Math::XYZPoint getGlobalResidual(const std::string& detectorID) const;

        /**
         * @brief Get the kink at a given detector layer. This is ill defined for last and first layer
         * @param  detectorID Detector ID at which the kink should be evaluated
         * @return  2D kink at given detector
         */
        virtual ROOT::Math::XYPoint getKinkAt(const std::string& detectorID) const = 0;

        /**
         * @brief Get the materialBudget of a detector layer
         * @param detectorID
         * @return Material Budget for given layer
         */
        double getMaterialBudget(const std::string& detectorID) const;

        virtual void setVolumeScatter(double length) = 0;

        void registerPlane(const std::string& name, double z, double x0, Transform3D g2l);
        void updatePlane(const std::string& name, double z, double x0, Transform3D g2l);

        class Plane {
        public:
            Plane() = default;
            Plane(std::string name, double z, double x_x0, Transform3D to_local);
            /**
             * @brief Required virtual destructor
             */
            virtual ~Plane() = default;

            /// @{
            /**
             * @brief Use default copy behaviour
             */
            Plane(const Plane& rhs) = default;
            Plane& operator=(const Plane& rhs) = default;
            /// @}

            /// @{
            /**
             * @brief Use default move behaviour
             */
            Plane(Plane&& rhs) = default;
            Plane& operator=(Plane&& rhs) = default;
            /// @}

            double getPosition() const;
            double getMaterialBudget() const;
            bool hasCluster() const;

            const std::string& getName() const;
            Cluster* getCluster() const;
            Transform3D getToLocal() const;
            Transform3D getToGlobal() const;

            // sorting overload
            bool operator<(const Plane& pl) const;
            // set elements that might be unknown at construction
            void setPosition(double z) { z_ = z; }
            void setCluster(const Cluster* cluster);
            void print(std::ostream& os) const;

            // ROOT I/O class definition - update version number when you change this class!
            ClassDef(Plane, 2);

            void loadHistory();
            void petrifyHistory();

        private:
            double z_, x_x0_;
            std::string name_;
            PointerWrapper<Cluster> cluster_;
            PointerWrapper<TimerSignal> timer_signal_;
            Transform3D to_local_;
        };

        void loadHistory() override;
        void petrifyHistory() override;

        std::vector<Plane> getPlanes();
        const Plane* get_plane(const std::string& detetorID) const;
        std::vector<PointerWrapper<Cluster>> track_clusters_;
        std::vector<PointerWrapper<TimerSignal>> track_timer_signals_;
        std::map<std::string, std::vector<PointerWrapper<Cluster>>> associated_clusters_;
        std::map<std::string, ROOT::Math::XYPoint> residual_local_;
        std::map<std::string, ROOT::Math::XYZPoint> residual_global_;

        std::vector<Plane> planes_;

        std::map<std::string, PointerWrapper<Cluster>> closest_cluster_;
        size_t ndof_;
        double chi2_;
        double chi2ndof_;
        bool isFitted_{};
        double momentum_{-1};
        double beta_{1};
        int charge_{1};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(Track, 13)
    };
    // Vector type declaration
    using TrackVector = std::vector<std::shared_ptr<Track>>;
} // namespace corryvreckan

// include all tracking methods here to have one header to be include everywhere
#include "GblTrack.hpp"
#include "Multiplet.hpp"
#include "StraightLineTrack.hpp"
#endif // CORRYVRECKAN_TRACK_H
/**
 * @file
 * @brief Definition of StraightLine track object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_STRAIGHTLINETRACK_H
#define CORRYVRECKAN_STRAIGHTLINETRACK_H 1

#include "Eigen/Dense"
#include "Track.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief StraightLineTrack object
     *
     * This class is a simple track class which knows how to fit itself. It is derived from Track
     */

    class StraightLineTrack : public Track {

    public:
        // Minimisation operator used by Minuit. Minuit passes the current iteration of the parameters and checks if the chi2
        // is better or worse
        double operator()(const double* parameters);

        void print(std::ostream& out) const override;

        /**
         * @brief The fiting routine
         */
        void fit() override;

        /**
         * @brief Get the track position for a certain z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint at z position
         */
        ROOT::Math::XYZPoint getIntercept(double z) const override;

        /**
         * @brief Get the track state at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state at detetcor layer
         */
        ROOT::Math::XYZPoint getState(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint direction at detetcor layer
         */
        ROOT::Math::XYZVector getDirection(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at any given z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint direction at z
         */
        ROOT::Math::XYZVector getDirection(const double& z) const override;

        ROOT::Math::XYPoint distance(const Cluster* cluster) const;

        /**
         * @brief This track model does not support kinks, it therefore is always zero
         * @param  detectorID Detector ID at which the kink should be evaluated
         * @return            Kink at given detector
         */
        ROOT::Math::XYPoint getKinkAt(const std::string& detectorID) const override;

        /**
         * @brief getLocalStateUncertainty: return the uncertainty on each detetcor plane. Calculated via error propagation
         * of track start point on z=0 and the slope uncertainty
         * @param detectorID
         * @return local uncertainty on track state at given detetcor ID
         */
        TMatrixD getLocalStateUncertainty(const std::string& detectorID) const override;

        /**
         * @brief getGlobalStateUncertainty: return the uncertainty on each detetcor plane. Calculated via error propagation
         * of track start point on z=0 and the slope uncertainty
         * @param detectorID
         * @return global uncertainty on track state at given detetcor ID
         */
        TMatrixD getGlobalStateUncertainty(const std::string& detectorID) const override;

        void setVolumeScatter(double) override {};

    private:
        /**
         * @brief calculate the chi2 of the linear regression
         */
        void calculateChi2();

        void calculateResiduals();

        TMatrixD getUncertainyPos(const double& z) const;

        // Member variables
        ROOT::Math::XYZVector m_direction{0, 0, 1.};
        ROOT::Math::XYZPoint m_state{0, 0, 0.};
        Eigen::Vector4d uncertainties_;
        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(StraightLineTrack, 1)
    };
} // namespace corryvreckan

#endif // CORRYVRECKAN_STRAIGHTLINETRACK_H
/**
 * @file
 * @brief Definition of GBL track object
 *
 * @copyright Copyright (c) 2019-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_GBLTRACK_H
#define CORRYVRECKAN_GBLTRACK_H 1

#include <Eigen/Core>

#include "Track.hpp"

// Forward-declare GblPoint to avoid exposure of the header inclusion
namespace gbl {
    class GblPoint;
}

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief GblTrack object
     *
     * This class is a general broken line track which knows how to fit itself. It is derived from Track
     */

    class GblTrack : public Track {
        using Jacobian = Eigen::Matrix<double, 6, 6>;

    public:
        void print(std::ostream& out) const override;

        /**
         * @brief The fitting routine
         */
        void fit() override;

        /**
         * @brief Get the track position for a certain z position
         * @param z GLobal z position
         * @return ROOT::Math::XYZPoint at z position
         */
        ROOT::Math::XYZPoint getIntercept(double z) const override;

        /**
         * @brief Get the track state at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state at detetcor layer
         */
        ROOT::Math::XYZPoint getState(const std::string& detectorID) const override;

        /**
         * @brief Get the track state uncertainty at a detector in global coordinates
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state at detetcor layer
         */
        TMatrixD getGlobalStateUncertainty(const std::string& detectorID) const override;

        /**
         * @brief Get the track state uncertainty at a detector in global coordinates
         * @param detectorID Name of detector
         * @return TMatrixD stateUncertainy at detetcor layer
         */
        TMatrixD getLocalStateUncertainty(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint direction at detetcor layer
         */
        ROOT::Math::XYZVector getDirection(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at any given z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint direction at z
         */
        ROOT::Math::XYZVector getDirection(const double& z) const override;

        /**
         * @brief Return kink of track at given detector
         * @param  detectorID Detector ID at which the kink should be evaluated
         * @return            Kink at given detector
         */
        ROOT::Math::XYPoint getKinkAt(const std::string& detectorID) const override;

        void setVolumeScatter(double length) override;

    private:
        // static Matrices to convert from proteus like numbering to eigen3 like numbering of space
        static Eigen::Matrix<double, 5, 6> toGbl;
        static Eigen::Matrix<double, 6, 5> toProt;

        /**
         * @brief Set seedcluster used for track fitting
         * @param cluster Pointer to seedcluster of the GblTrack
         */
        void set_seed_cluster(const Cluster* cluster);

        /**
         * @brief Get seedcluster used for track fitting
         * @return Pointer to seedcluster of the GblTrack if set, nullptr otherwise
         */
        Cluster* get_seed_cluster() const;

        /**
         * Transient storage for GblPoints prepared for the trajectory
         */
        std::vector<gbl::GblPoint> gblpoints_; //! transient value

        /**
         * @brief Helper function to populate the point trajectory
         */
        void prepare_gblpoints();

        void add_plane(std::vector<Plane>::iterator& plane,
                       Transform3D& prevToGlobal,
                       Transform3D& prevToLocal,
                       ROOT::Math::XYZPoint& globalTrackPos,
                       double total_material);

        /**
         * @brief get_position_outside_telescope
         * @param z Poisiton of requested point
         * @return XYZ Point of track outside telescope coverage
         */
        ROOT::Math::XYZPoint get_position_outside_telescope(double z) const;

        // Member variables
        PointerWrapper<Cluster> seed_cluster_{nullptr};
        double scattering_length_volume_{};
        bool use_volume_scatter_{};

        std::map<std::string, ROOT::Math::XYPoint> local_track_points_{};
        std::map<std::string, ROOT::Math::XYZPoint> local_fitted_track_points_error{};
        std::map<std::string, ROOT::Math::XYZPoint> local_fitted_track_points_{};
        std::map<std::string, ROOT::Math::XYPoint> initital_residual_{};
        std::map<std::string, ROOT::Math::XYPoint> kink_{};
        std::map<std::string, unsigned int> plane_to_gblpoint_{};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(GblTrack, 6);
    };
} // namespace corryvreckan

#endif // CORRYVRECKAN_GBLTRACK_H
/**
 * @file
 * @brief Definition of MCParticle object
 *
 * @copyright Copyright (c) 2017-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_MCPARTICLE_H
#define CORRYVRECKAN_MCPARTICLE_H 1

#include <Math/Point3D.h>
#include "Object.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Monte Carlo particle from simulation
     */
    class MCParticle : public Object {

    public:
        // Constructors and destructors
        MCParticle() = default;
        MCParticle(std::string detectorID,
                   int particle_id,
                   ROOT::Math::XYZPoint local_start_point,
                   ROOT::Math::XYZPoint local_end_point,
                   double timestamp)
            : Object(std::move(detectorID), timestamp), m_particle_id(particle_id),
              m_local_start_point(std::move(local_start_point)), m_local_end_point(std::move(local_end_point)) {}

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(MCParticle); }

        /**
         * @brief Print an ASCII representation of MCParticle to the given stream
         * @param out Stream to print to
         */
        void print(std::ostream& out) const override;
        // Member functions
        int getID() const { return m_particle_id; }
        ROOT::Math::XYZPoint getLocalStart() const { return m_local_start_point; }
        ROOT::Math::XYZPoint getLocalEnd() const { return m_local_end_point; }

        void loadHistory() override {};
        void petrifyHistory() override {};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(MCParticle, 4);

    private:
        int m_particle_id;
        ROOT::Math::XYZPoint m_local_start_point;
        ROOT::Math::XYZPoint m_local_end_point;
    };

    // Vector type declaration
    using MCParticleVector = std::vector<std::shared_ptr<MCParticle>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_MCPARTICLE_H
/**
 * @file
 * @brief Definition of event object
 *
 * @copyright Copyright (c) 2019-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_EVENT_H
#define CORRYVRECKAN_EVENT_H 1

#include "Object.hpp"
#include "exceptions.h"

namespace corryvreckan {

    class Event : public Object {

    public:
        enum class Position {
            UNKNOWN,   // Element position cannot be determined from given information
            BEFORE,    // Element is before current event
            DURING,    // Element is during current event
            AFTER,     // Element is after current event
            UNDEFINED, // Element is during current event but not part of it
        };

        /**
         * @brief Default constructor
         */
        Event() = default;

        /**
         * @brief Constructor for event bojects
         * @param start        Start timestamp of the event
         * @param end          End timestamp of the event
         * @param trigger_list Optional list of triggers assigned to this event, containing their ID and timestamps
         */
        Event(double start, double end, std::map<uint32_t, double> trigger_list = std::map<uint32_t, double>())
            : Object(start), end_(end), trigger_list_(std::move(trigger_list)) {
            if(end < start) {
                throw InvalidEventError(typeid(*this), "Negative Event duration");
            }
        };

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(Event); }

        /**
         * @brief Get the timestamp of the start of the event
         * @return Start timestamp of the event
         */
        double start() const;

        /**
         * @brief Get the timestamp of the end of the event
         * @return End timestamp of the event
         */
        double end() const;

        /**
         * @brief Get the duration of the event
         * @return Duration of the event
         */
        double duration() const;

        /**
         * @brief Add a new trigger ID to this event
         * @param trigger_id ID of the trigger to be added
         * @param trigger_ts Timestamp corresponding to the trigger
         *
         * Trigger IDs are only added if they do not exist yet. Adding the same trigger ID twice will not change the
         * corresponding timestamp, the list remains unchanged.
         **/
        void addTrigger(uint32_t trigger_id, double trigger_ts);

        /**
         * @brief Check if trigger ID exists in current event
         * @param trigger_id ID of the trigger to be checked for
         * @return Bool whether trigger ID was found
         **/
        bool hasTriggerID(uint32_t trigger_id) const;

        /**
         * @brief Get trigger timestamp corresponding to a given trigger ID
         * @param trigger_id ID of the trigger for which the timestamp shall be returned
         * @return Timestamp corresponding to the trigger
         **/
        double getTriggerTime(uint32_t trigger_id) const;

        /**
         * @brief Returns position of a timestamp relative to the current event
         *
         * This function allows to assess whether a timestamp lies before, during or after the defined event.
         * @param  timestamp Timestamp to get position for
         * @return           Position of the given timestamp with respect to the defined event.
         */
        Position getTimestampPosition(double timestamp) const;

        /**
         * @brief Returns position of a time frame defined by a start and end point relative to the current event
         *
         * This function allows to assess whether a time frame lies before, during or after the defined event. There are two
         * options of interpretation. The inclusive interpretation will return "during" as soon as there is some overlap
         * between the frame and the event, i.e. as soon as the end of the frame is later than the event start or as soon as
         * the frame start is before the event end. In the exclusive mode, the frame will be classified as "during" only if
         * start and end are both within the defined event. The function returns UNKNOWN if the end of the given time frame
         * is before its start.
         * @param  frame_start Start timestamp of the frame
         * @param  frame_end   End timestamp of the frame
         * @param  inclusive   Boolean to select inclusive or exclusive mode
         * @return             Position of the given time frame with respect to the defined event.
         */
        Position getFramePosition(double frame_start, double frame_end, bool inclusive = true) const;

        /**
         * @brief Returns position of a given trigger ID with respect to the currently defined event.
         *
         * If the given trigger ID is smaller than the smallest trigger ID known to the event, BEFORE is returned. If the
         * trigger ID is larger than the largest know ID, AFTER is returned. If the trigger ID is known to the event, DURING
         * is returned. UNKNOWN is returned if either no trigger ID is known to the event or if the given ID lies between the
         * smallest and larges known ID but is not part of the event.
         * @param  trigger_id Given trigger ID to check
         * @return            Position of the given trigger ID with respect to the defined event.
         */
        Position getTriggerPosition(uint32_t trigger_id) const;

        /**
         * @brief Retrieve list with all triggers know to the event
         * @return Map of tirgger IDs with their corresponding timestamps
         */
        std::map<uint32_t, double> triggerList() const;

        /**
         * @brief Retrieve list with all tags know to the event
         * @return Map of tag keys with their corresponding values
         */
        std::map<std::string, std::string> tagList() const;

        /**
         * @brief Bulk-add a new tags to this event
         *
         * @param tags Map of tags to be added
         * Add Key/value tags to the event.
         **/
        void addTags(std::map<std::string, std::string> tags);

        /**
         * @brief Add a new tag to this event
         *
         * @param tag_key Key of the tag to be added
         * @param tag_value Value of the tag to be added
         * Add Key/value tags to the event.
         **/
        void addTag(const std::string& tag_key, const std::string& tag_value);

        /**
         * @brief Retrieve tag value from this event
         *
         * @param tag_key Key of the tag to be read
         * Get value of tag to the event.
         **/
        std::string getTag(const std::string& tag_key);

        /**
         * @brief Print an ASCII representation of Pixel to the given stream
         * @param out Stream to print to
         */
        void print(std::ostream& out) const override;

        void loadHistory() override {};
        void petrifyHistory() override {};

    protected:
        // Timestamp of the end of the event
        double end_;

        // List with all triggers known to the event, containing the trigger ID and its timestamp
        std::map<uint32_t, double> trigger_list_{};

        // List with arbitrary key/value tags supplementing the event
        std::map<std::string, std::string> tags_{};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(Event, 7)
    };
} // namespace corryvreckan

#endif // CORRYVRECKAN_EVENT_SLICE_H
/**
 * @file
 * @brief Definition of Multiplet base object
 *
 * @copyright Copyright (c) 2020-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_Multiplet_H
#define CORRYVRECKAN_Multiplet_H 1

#include <Math/DisplacementVector3D.h>
#include "Track.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Multiplet object
     *
     * This class is a simple Multiplet class which knows how to fit itself via two straight line and a kink. It holds a
     * collection of clusters, which may or may not be included in the Multiplet fit.
     */

    class Multiplet : public Track {

    public:
        Multiplet(std::shared_ptr<Track> upstream, std::shared_ptr<Track> downstream);

        void print(std::ostream& out) const override;

        /**
         * @brief The fiting routine
         */
        void fit() override;

        /**
         * @brief Get the track position for a certain z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint at z position
         */
        ROOT::Math::XYZPoint getIntercept(double z) const override;

        /**
         * @brief Get the track state at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint state at detetcor layer
         */
        ROOT::Math::XYZPoint getState(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at a detector
         * @param detectorID Name of detector
         * @return ROOT::Math::XYZPoint direction at detetcor layer
         */
        ROOT::Math::XYZVector getDirection(const std::string& detectorID) const override;

        /**
         * @brief Get the track direction at any given z position
         * @param z Global z position
         * @return ROOT::Math::XYZPoint direction at z
         */
        ROOT::Math::XYZVector getDirection(const double& z) const override;

        /**
         * @brief Get the offset between up- & downstream tracklet at the position of the scatterer
         * @return ROOT::Math::XYVector offset at scatterer
         */
        ROOT::Math::XYVector getOffsetAtScatterer() { return m_offsetAtScatterer; };

        /**
         * @brief Set the position of the scatterer along z
         * @param scattererPosition Position of the scatterer along z
         */
        void setScattererPosition(double scattererPosition) { m_scattererPosition = scattererPosition; };

        /**
         * @brief Get the track intercept at the position of the scatterer
         * @return ROOT::Math::XYPoint Track position at scatterer
         */
        ROOT::Math::XYZPoint getPositionAtScatterer() { return m_positionAtScatterer; };

        /**
         * @brief Get the kink angle between up- & downstream tracklet at the position of the scatterer
         * @return ROOT::Math::XYVector kink at scatterer
         */
        ROOT::Math::XYVector getKinkAtScatterer() { return m_kinkAtScatterer; };

        std::shared_ptr<Track> getUpstreamTracklet() { return m_upstream; };
        std::shared_ptr<Track> getDownstreamTracklet() { return m_downstream; };

        ROOT::Math::XYPoint getKinkAt(const std::string&) const override;
        void setVolumeScatter(double) override {};

    private:
        std::shared_ptr<Track> m_upstream;
        std::shared_ptr<Track> m_downstream;

        void calculateChi2();
        void calculateResiduals();

        double m_scattererPosition;
        ROOT::Math::XYVector m_offsetAtScatterer;
        ROOT::Math::XYZPoint m_positionAtScatterer;
        ROOT::Math::XYVector m_kinkAtScatterer;

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(Multiplet, 1)
    };
    // Vector type declaration
    using MultipletVector = std::vector<std::shared_ptr<Multiplet>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_Multiplet_H
/**
 * @file
 * @brief Definition of SPIDR signal object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_WAVEFORM_H
#define CORRYVRECKAN_WAVEFORM_H 1

#include "objects/Pixel.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Signal recorded by the SPIDR readout system
     */
    class Waveform : public Pixel {

    public:
        struct waveform_t {
            std::vector<double> waveform;
            double x0, dx;
        };

        // Constructors and destructors
        Waveform(
            std::string detectorID, int col, int row, int raw, double charge, double timestamp, const waveform_t& waveform)
            : Pixel(detectorID, col, row, raw, charge, timestamp), m_waveform(waveform) {}

        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(Waveform); }

        // Set properties
        const waveform_t& waveform() const { return m_waveform; }

    protected:
        // Member variables
        waveform_t m_waveform;

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(Waveform, 1);

        void loadHistory() override {};
        void petrifyHistory() override {};
    };

    // Vector type declaration
    using WaveformVector = std::vector<std::shared_ptr<Waveform>>;
} // namespace corryvreckan

#endif // CORRYVRECKAN_WAVEFORM_H
/**
 * @file
 * @brief Definition of SPIDR signal object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

// #pragma once
#ifndef CORRYVRECKAN_DigitizedWaveform_H
#define CORRYVRECKAN_DigitizedWaveform_H 1

#include "objects/Pixel.hpp"
#include "objects/Waveform.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Key parameters of the signal recorded by the SPIDR readout system
     */
    class DigitizedWaveform : public Pixel {

    public:
        // Constructors and destructors
        /**
         * @brief Required default constructor
         */
        DigitizedWaveform() = default;

        DigitizedWaveform(std::string detectorID, int col, int row, int raw, double charge, double timestamp)
            : Pixel(std::move(detectorID), col, row, raw, charge, timestamp) {}

        DigitizedWaveform(std::shared_ptr<Waveform> wf)
            : Pixel(wf->detectorID(), wf->column(), wf->row(), wf->raw(), wf->charge(), wf->timestamp()) {}
        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(DigitizedWaveform); }

        // Set properties
        /**
         * @brief Set the noise STD of the waveform (in terms of waveform y-axis unit)
         */
        void setNoiseSTD(double noise_std) { m_noise_std = noise_std; }
        /**
         * @brief Set the baseline of the waveform (in terms of waveform y-axis unit)
         */
        void setBaseline(double baseline) { m_baseline = baseline; }
        /**
         * @brief Set the amplitude of the waveform (relative to baseline, in terms of waveform y-axis unit)
         */
        void setAmplitude(double amplitude) { m_amplitude = amplitude; }
        /**
         * @brief Set the risetime of the waveform (in terms of waveform x-axis unit)
         */
        void setRisetime(double risetime) { m_risetime = risetime; }
        /**
         * @brief Set the falltime of the waveform (in terms of waveform x-axis unit)
         */
        void setFalltime(double falltime) { m_falltime = falltime; }
        /**
         * @brief Set the time of arrival of the signal (in terms of waveform x-axis unit)
         */
        void setToA(double ToA) { m_ToA = ToA; }
        /**
         * @brief Set the time over threshold of the signal (in terms of waveform x-axis unit)
         */
        void setToT(double ToT) { m_ToT = ToT; }

        /**
         * @brief Set the evaluation status of the waveform
         */
        void setEvaluated(bool evaluated) { m_evaluated = evaluated; }
        /**
         * @brief Set the reduced chi2 of the fit
         */
        void setChi2Red(double chi2red) { m_chi2red = chi2red; }

        // -- Get properties --

        /**
         * @brief Get the noise STD of the waveform (in terms of waveform y-axis unit)
         */
        double getNoiseSTD() const { return m_noise_std; }
        /**
         * @brief Get the baseline of the waveform (in terms of waveform y-axis unit)
         */
        double getBaseline() const { return m_baseline; }
        /**
         * @brief Get the amplitude of the waveform (relative to baseline, in terms of waveform y-axis unit)
         */
        double getAmplitude() const { return m_amplitude; }
        /**
         * @brief Get the risetime of the waveform (in terms of waveform x-axis unit)
         */
        double getRisetime() const { return m_risetime; }
        /**
         * @brief Get the falltime of the waveform (in terms of waveform x-axis unit)
         */
        double getFalltime() const { return m_falltime; }
        /**
         * @brief Get the time of arrival of the signal (in terms of waveform x-axis unit)
         */
        double getToA() const { return m_ToA; }
        /**
         * @brief Get the time over threshold of the signal (in terms of waveform x-axis unit)
         */
        double getToT() const { return m_ToT; }

        /**
         * @brief Get the evaluation status of the waveform
         */
        bool isEvaluated() const { return m_evaluated; }
        /**
         * @brief Get the reduced chi2 of the fit
         */
        double getRedChi2() const { return m_chi2red; }

    protected:
        // Member variables --- not all of thore are guaranteed to be set in the WaveformDigitizer module
        double m_noise_std{std::numeric_limits<double>::quiet_NaN()};
        double m_baseline{std::numeric_limits<double>::quiet_NaN()};
        double m_amplitude{std::numeric_limits<double>::quiet_NaN()};
        double m_risetime{std::numeric_limits<double>::quiet_NaN()};
        double m_falltime{std::numeric_limits<double>::quiet_NaN()};
        double m_ToA{std::numeric_limits<double>::quiet_NaN()};
        double m_ToT{std::numeric_limits<double>::quiet_NaN()};

        bool m_evaluated{false};
        double m_chi2red{std::numeric_limits<double>::quiet_NaN()};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(DigitizedWaveform, 1);
    };

} // namespace corryvreckan

#endif

#undef  _BACKWARD_BACKWARD_WARNING_H
)DICTPAYLOAD";
    static const char* classesHeaders[] = {
"ROOT::Math::Cartesian2D<unsigned int>", payloadCode, "@",
"ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,ROOT::Math::DefaultCoordinateSystemTag>", payloadCode, "@",
"ROOT::Math::DisplacementVector2D<ROOT::Math::Cartesian2D<unsigned int>,\
ROOT::Math::DefaultCoordinateSystemTag>", payloadCode, "@",
"corryvreckan::Cluster", payloadCode, "@",
"corryvreckan::DigitizedWaveform", payloadCode, "@",
"corryvreckan::Event", payloadCode, "@",
"corryvreckan::GblTrack", payloadCode, "@",
"corryvreckan::MCParticle", payloadCode, "@",
"corryvreckan::Multiplet", payloadCode, "@",
"corryvreckan::Object", payloadCode, "@",
"corryvreckan::Object::BaseWrapper<corryvreckan::Cluster>", payloadCode, "@",
"corryvreckan::Object::BaseWrapper<corryvreckan::Pixel>", payloadCode, "@",
"corryvreckan::Object::BaseWrapper<corryvreckan::TimerSignal>", payloadCode, "@",
"corryvreckan::Object::PointerWrapper<corryvreckan::Cluster>", payloadCode, "@",
"corryvreckan::Object::PointerWrapper<corryvreckan::Pixel>", payloadCode, "@",
"corryvreckan::Object::PointerWrapper<corryvreckan::TimerSignal>", payloadCode, "@",
"corryvreckan::Pixel", payloadCode, "@",
"corryvreckan::StraightLineTrack", payloadCode, "@",
"corryvreckan::TimerSignal", payloadCode, "@",
"corryvreckan::Track", payloadCode, "@",
"corryvreckan::Track::Plane", payloadCode, "@",
"corryvreckan::Waveform", payloadCode, "@",
nullptr
};
    static bool isInitialized = false;
    if (!isInitialized) {
      TROOT::RegisterModule("libCorryvreckanObjects",
        headers, includePaths, payloadCode, fwdDeclCode,
        TriggerDictionaryInitialization_libCorryvreckanObjects_Impl, {}, classesHeaders, /*hasCxxModule*/false);
      isInitialized = true;
    }
  }
  static struct DictInit {
    DictInit() {
      TriggerDictionaryInitialization_libCorryvreckanObjects_Impl();
    }
  } __TheDictionaryInitializer;
}
void TriggerDictionaryInitialization_libCorryvreckanObjects() {
  TriggerDictionaryInitialization_libCorryvreckanObjects_Impl();
}
