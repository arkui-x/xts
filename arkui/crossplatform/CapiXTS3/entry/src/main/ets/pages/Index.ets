import { router } from '@kit.ArkUI'

@Entry
@Component
struct Index {
  build() {
    Column({ space: 16 }) {
      Button('Go to CAPI Component')
        .onClick(() => {

        })
    }
    .width('100%')
    .height('100%')
    .padding(16)
  }
}
