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

import capiNode from 'libentry2.so'
import { NodeContent } from '@kit.ArkUI'
import { router } from '@kit.ArkUI'

@Entry
@Component
struct Page2 {
  private rootSlot: NodeContent = new NodeContent()
  private nativeCreated: boolean = false
  @State result: string = 'Page loaded. Waiting for ContentSlot...'

  aboutToAppear(): void {
    this.result = 'Page loaded. Waiting for ContentSlot...'
    setTimeout(() => {
      if (!this.nativeCreated) {
        this.createNativeLayout()
      }
    }, 100)
  }

  aboutToDisappear(): void {
    try {
      capiNode.destroyNativeLayout()
    } catch (err) {
      this.result = 'destroyNativeLayout failed: ' + JSON.stringify(err)
    }
  }

  private createNativeLayout(): void {
    try {
      this.result = capiNode.createNativeLayout(this.rootSlot)
      this.nativeCreated = this.result === 'OK'
    } catch (err) {
      this.nativeCreated = false
      this.result = 'createNativeLayout failed: ' + JSON.stringify(err)
    }
  }

  build() {
    Column({ space: 16 }) {
      Text('CAPI Component 2 (libentry2.so)')
        .fontSize(24)
        .fontWeight(FontWeight.Bold)
      Text('createNativeLayout result: ' + this.result)
        .fontSize(16)
      Text('lastError: ' + capiNode.getLastError())
        .fontSize(14)
        .fontColor(Color.Gray)

      Button('Recreate Native Layout')
        .onClick(() => {
          this.nativeCreated = false
          this.createNativeLayout()
        })

      ContentSlot(this.rootSlot)

    }
    .width('100%')
    .height('100%')
    .padding(16)
  }
}
