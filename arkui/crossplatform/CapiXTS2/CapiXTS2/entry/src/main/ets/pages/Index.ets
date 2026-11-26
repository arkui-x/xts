import { router } from '@kit.ArkUI'

@Entry
@Component
struct Index {
  build() {
    Column({ space: 16 }) {
      Button('Go to CAPI Component')
        .onClick(() => {
          router.pushUrl({ url: 'pages/Page' })
        })

      Button('Go to CAPI Component 2')
        .onClick(() => {
          router.pushUrl({ url: 'pages/Page2' })
        })
    }
    .width('100%')
    .height('100%')
    .padding(16)
  }
}
