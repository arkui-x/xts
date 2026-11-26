import capiNode from 'libentry.so'
import { CommonView } from './componet/CommonView';

@Entry
@Component
struct ConvertPositionFromWindowTest
{
  @State width1: string = '100%'
  PAGE_TAG: string = 'ConvertPositionFromWindowTest';

  build()
  {
    Column({ space: 12 })
    {
      Column()
      {
        CommonView({
          pageTag: this.PAGE_TAG,
        }).onAppear(() => {})
      }
    }.height('80%')
    .width('100%')
    .backgroundColor('#FFFAFA')
  }
}