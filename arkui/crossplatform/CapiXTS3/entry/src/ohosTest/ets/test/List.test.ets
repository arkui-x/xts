/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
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
import ContainerPickerSelectionIndicator from './containerPicker/ContainerPickerSelectionIndicatorTest.test'
import TextPickerCascadeTest from "./textPickerCascade/textPickerCascade.test"
import TestArkUIAddApi from './arkApi/arkApi.test'
import TextInputContentTypeTest from './textinputcontenttypetest/TextInputContentTypeTest.test'
import CustomDialogTest from './customDialog/customDialog.test'
import customDialogBackGroundTest from "./customDialog/customDialogBackGroundTest.test"
import customDialogSetContentTest from "./customDialog/CustomDialogSetContentTest.test"
import customDialogRemoveContentTest from "./customDialog/CustomDialogRemoveContentTest.test"
import customDialogSetContentAlignmentTest from "./customDialog/CustomDialogSetContentAlignmentTest.test"
import customDialogResetContentAlignmentTest from "./customDialog/CustomDialogResetContentAlignmentTest.test"
import customDialogSetModalModeTest from "./customDialog/CustomDialogSetModalModeTest.test"
import customDialogSetAutoCancelTest from "./customDialog/CustomDialogSetAutoCancelTest.test"
import customDialogSetMaskTest from "./customDialog/CustomDialogSetMaskTest.test"
import customDialogSetBackgroundColorTest from "./customDialog/CustomDialogSetBackgroundColorTest.test"
import customDialogSetCornerRadiusTest from "./customDialog/CustomDialogSetCornerRadiusTest.test"
import customDialogSetGridColumnCountTest from "./customDialog/CustomDialogSetGridColumnCountTest.test"
import customDialogEnableCustomAnimationTest from "./customDialog/CustomDialogEnableCustomAnimationTest.test"
import customDialogShowTest from "./customDialog/CustomDialogShowTest.test"
import customDialogOpenTest from './customDialog/CustomDialogOpenTest.test'
import customDialogCloseTest from './customDialog/CustomDialogCloseTest.test'
import customDialogAlignmentTest from './customDialog/CustomDialogAlignmentTest.test'
import customDialogCustomStyleTest from './customDialog/CustomDialogCustomStyleTest.test'
import customDialogMaskColorTest from './customDialog/CustomDialogMaskColorTest.test'

export default function testsuite() {
  abilityTest();
  ContainerPickerSelectionIndicator();
  TextPickerCascadeTest();
  TestArkUIAddApi();
  TextInputContentTypeTest();
  CustomDialogTest();
  customDialogBackGroundTest();
  customDialogSetContentTest();
  customDialogRemoveContentTest();
  customDialogSetContentAlignmentTest();
  customDialogResetContentAlignmentTest();
  customDialogSetModalModeTest();
  customDialogSetAutoCancelTest();
  customDialogSetMaskTest();
  customDialogSetBackgroundColorTest();
  customDialogSetCornerRadiusTest();
  customDialogSetGridColumnCountTest();
  customDialogEnableCustomAnimationTest();
  customDialogShowTest();
  customDialogMaskColorTest();
  customDialogCustomStyleTest();
  customDialogAlignmentTest();
  customDialogCloseTest();
  customDialogOpenTest();
}