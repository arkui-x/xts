/*
 * Copyright (c) 2023 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */
import abilityTest from './Ability.test'
import TextMarqueeOptionsTest from './TextMarqueeOptions/TextMarqueeOptions.test';
import ControllerBaseCreatTest from './TextMarqueeOptions/ControllerBaseCreatTest.test';
import BindSelectionMenuTest from './BindSelectionMenu/BindSelectionMenuTest.test';
import TextEditMenuOptionsTest from './TextEditMenuOptions/TextEditMenuOptionsTest.test';
import textCustomSpanTest from "./text/TextCustomSpan.test";
import TextMenuItemIdTest from './text/TextMenuItemId.test';
import SystemColorFontChangeTest from "./system/SystemColorFontChange.test";

export default function testsuite() {
  // abilityTest();
  TextMarqueeOptionsTest();//唐菲，李帅
  ControllerBaseCreatTest();//唐菲，李帅
  BindSelectionMenuTest();//唐菲，李帅
  TextEditMenuOptionsTest();//唐菲，李帅
  textCustomSpanTest();//唐菲，李帅
  TextMenuItemIdTest();//唐菲，李帅
  SystemColorFontChangeTest();//唐菲，李帅
}