import { expect, describe, it, beforeEach, afterEach, Level } from '@ohos/hypium';
import { Driver, ON } from '@ohos.UiTest'
import capiNode from 'libentry.so'

export default function IsInRenderStateReturnValueTest()
{

  describe('IsInRenderStateReturnValueTest', () =>
  {
    beforeEach(async (done: Function) =>
    {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   IsInRenderStateReturnValueTest_001
     * @tc.number IsInRenderStateReturnValueTest_001
     * @tc.desc   IsInRenderStateReturnValueTest_001
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('IsInRenderStateReturnValueTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestIsInRenderStateReturnValue001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   IsInRenderStateReturnValueTest_002
     * @tc.number IsInRenderStateReturnValueTest_002
     * @tc.desc   IsInRenderStateReturnValueTest_002
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('IsInRenderStateReturnValueTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestIsInRenderStateReturnValue002()).assertEqual(0)
      done()
    })

    it('GetNodeUniqueIdTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetNodeUniqueIdTest_001()).assertEqual(0)
      done()
    })

    it('GetNodeUniqueIdTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetNodeUniqueIdTest_002()).assertEqual(0)
      done()
    })

    it('TestArkUICapi_058', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestArkUICapi_058()).assertEqual(0)
      done()
    })

    it('TestInvalidateAttributes', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestInvalidateAttributes()).assertEqual(0)
      done()
    })

    // it('GetNumberValueTest_003', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.GetNumberValueTest_003()).assertEqual(0)
    //   done()
    // })

    // it('SetReturnNumberValueTest_003', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.SetReturnNumberValueTest_003()).assertEqual(0)
    //   done()
    // })

    it('InitModuleForArkTSEnvTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.InitModuleForArkTSEnvTest_001()).assertEqual(0)
      done()
    })

    it('InitModuleForArkTSEnvTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.InitModuleForArkTSEnvTest_002()).assertEqual(0)
      done()
    })


    it('NotifyArkTSEnvDestroyTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.NotifyArkTSEnvDestroyTest_001()).assertEqual(0)
      done()
    })

    it('GetNodeHandleFromNapiValueTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetNodeHandleFromNapiValueTest_002()).assertEqual(0)
      done()
    })

    it('TestMethodReturnValue004', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestMethodReturnValue004()).assertEqual(0)
      done()
    })
  })
}