import { socket } from '@kit.NetworkKit';
import deviceInfo from '@ohos.deviceInfo';

export const serverKey = "-----BEGIN PRIVATE KEY-----\n" +
  "MIIEvgIBADANBgkqhkiG9w0BAQEFAASCBKgwggSkAgEAAoIBAQDDFENiCo7MB++l\n" +
  "FEDTr7ph1UuPy8lbBwPPlQenKmc9s9TbaILP1rL7vtcvrAxxDT7vJ4wW9jkninb0\n" +
  "tgHAtx/NBicq9FwmF56rxGYokgiawAnzF++h3JvTPBanaAtVZNhCNZHu+Dwj9g7K\n" +
  "dv9kx1ggwDZPID4ACmI3ZxosAN83zaeHFyplEHGBHC9xGumBZdieWLoBKh9BXIfQ\n" +
  "sHI9a5e6q947rW58rgiJ++wsw5XYhDSfci5xCOCJs0zpzJNNQ/4svVxXa2r8Xn4G\n" +
  "40BEs6JbDaphiP5U23devcU62P2U8I4DmrsR+QK9XvewNTzvoneUTMa2zJeuFjB+\n" +
  "Ookp3Kx/AgMBAAECggEAInAl0x19BvzRrAlOxnALzbCbVcfKhKTQ4ejzwGmGb0ib\n" +
  "Z55kFW/YCgQvNc3AJocJmKuZGgaeoWHazSmCVrSdSxLugDFCQUFDNByIUloxZaxI\n" +
  "NV+A4Miyw5Akiaoe8hTK7qlJWW/+IfUSuGBYhsCASMvV6pMNDvHGU/SCFMmUnmOC\n" +
  "4QojITB4e2g8K/pwC+n2y1QTYf5eZTC/tQB/RKC7rgukBtLnuoLd3Xb8DSZNsASx\n" +
  "1FfZc9rV2xDibH6FwLShK0XElRnMpDhMjvagxtQu+z3E90hM+vS6gtkHYLD2PbZx\n" +
  "sfUQIaTx/jkALObIIF98Fmvc7N3o+303+gtXtPEfKQKBgQD7SBkuFiYSG6zdnToI\n" +
  "maYSYRcaFRzLK8dHkXVGkH9b7CWSPMYfb/V3GMYTDLzWj9BWIUTUOf5N2lQLXK+5\n" +
  "AXHpDawo0niVeuWybqO68gIlN8q+3vAg6MfHg+rqqYHAjIgpoXUQNaXdfqzkgNY2\n" +
  "l23KzDUMDovA5HbZXK9HjDdppwKBgQDGvgBnniDj38g2tMPnCat31ho71BJdZgXn\n" +
  "DANqUI2RH3KRpEWzuA9207Zwj3CS6XV" +
  "8KLUEuOYuJDhg/x++8/p9TFGProoF/zjD\n" +
  "pTA5woCuN6g2pEehX96BTC4cuRiCa3HdVSFzQviNzZIafTn7uy2Sr0oMte52hpKe\n" +
  "NWsLcTfRaQKBgQCbXocDMfq0M5x9IpwheS9wKcwo+mjlTtpW7B+BVBMLeUX5184A\n" +
  "3i7+RrkiSjvwxtdgig2O05Tj+l0A8XxNfhE6spOCYjDg7C5eV36xNrYQ4SBhSGNd\n" +
  "VdFBEdYM5mYt8ja21vgU37cA7zRjzS2mb5cZT451OAE9cYXy/BX8vTv9/QKBgCqO\n" +
  "8WM+92gUubkNSI4nAfLthDyfkzcw676oUeroSQh0pYIOnWZ42cbmW0ELVl3/ZEss\n" +
  "JGdYeOIUm4YZ2+B2OoOuXiDYjXHvT2aF7yfPQOMNxBW/ZB9oeitR9uXrtRXokD+H\n" +
  "RVx7UOJ8zPajLlF7qaypoL/MDb6P3sHGSp/upLdRAoGBAI7f6umXx0ww9Mfgh7C4\n" +
  "Q9D9owzl687DekwXpCdOoJt0NIb/5NWflKvgNDiesyzXBl5FddD+HVhMHtVw+E/j\n" +
  "PjkfbyCLtEVcPZEDCVzgWKIWeavSkQpSSr3aBmjNrKA06WGQoWDYqlBXoT0X+ITa\n" +
  "P3eg5JyoUrpRwblzXoNeS7t5\n" +
  "-----END PRIVATE KEY-----";

export const serverCert = "-----BEGIN CERTIFICATE-----\n" +
  "MIID8zCCAtugAwIBAgICMAAwDQYJKoZIhvcNAQELBQAwVjELMAkGA1UEBhMCQ04x\n" +
  "EDAOBgNVBAgMB0JlaWppbmcxEDAOBgNVBAcMB0JlaWppbmcxDjAMBgNVBAoMBU15\n" +
  "IENBMRMwEQYDVQQDDApNeSBSb290IENBMB4XDTI1MTIwMTAwMDAwMFoXDTQ1MTIw\n" +
  "MTAwMDAwMFowgYcxCzAJBgNVBAYTAkNOMREwDwYDVQQIDAhzaGFuZ2hhaTERMA8G\n" +
  "A1UEBwwIc2hhbmdoYWkxFDASBgNVBAoMC0hVQVdFSV9URVNUMRYwFAYDVQQLDA1j\n" +
  "b21tdW5pY2F0aW9uMRIwEAYDVQQDDAkxMjcuMC4wLjExEDAOBgkqhkiG9w0BCQEW\n" +
  "ATAwggEiMA0GCSqGSIb3DQEBAQUAA4IBDwAwggEKAoIBAQDDFENiCo7MB++lFEDT\n" +
  "r7ph1UuPy8lbBwPPlQenKmc9s9TbaILP1rL7vtcvrAxxDT7vJ4wW9jkninb0tgHA\n" +
  "tx/NBicq9FwmF56rxGYokgiawAnzF++h3JvTPBanaAtVZNhCNZHu+Dwj9g7Kdv9k\n" +
  "x1ggwDZPID4ACmI3ZxosAN83zaeHFyplEHGBHC9xGumBZdieWLoBKh9BXIfQsHI9\n" +
  "a5e6q947rW58rgiJ++wsw5XYhDSfci5xCOCJs0zpzJNNQ/4svVxXa2r8Xn4G40BE\n" +
  "s6JbDaphiP5U23devcU62P2U8I4DmrsR+QK9XvewNTzvoneUTMa2zJeuFjB+Ookp\n" +
  "3Kx/AgMBAAGjgZgwgZUwDAYDVR0TAQH/BAIwADAOBgNVHQ8BAf8EBAMCBaAwEwYD\n" +
  "VR0lBAwwCgYIKwYBBQUHAwEwIAYDVR0RBBkwF4cEfwAAAYcEAAAAAIIJbG9jYWxo\n" +
  "b3N0MB0GA1UdDgQWBBSwuy1P5T7AKCd91cj0xe2BO6Y7TTAfBgNVHSMEGDAWgBQL\n" +
  "RqzOrOF2btZIYDSUond0HyX+aDANBgkqhkiG9w0BAQsFAAOCAQEAyy/0MttZx/RA\n" +
  "K6LHF/Orsl8bsrTlYskX0YVBgaKWf/HZzVB11WOcnP/bK17/hEmWzHkcSc9YRRM2\n" +
  "8Fs0DXiJw4hf1V5mvuLsq8QfazQBY0BMxYE4S9dh3tOEJgdFMFGVwOoTKy/YCRe4\n" +
  "vlyj90WdaNMaVWHTppsKm/Plp0wbkTOoN98BU/0Q46AWhS0/YqQ6DHCblabWKsoW\n" +
  "a27IXlYn+O07GCRCUaGCr7lbNQGSxIrMf86W9qGdSWbFoy+new0oIpFANqSXbr5w\n" +
  "2XsYyCohwqJzb9m8DNOtOt0YZPHvFURXVXgCu/+nq5ONMWpvaj8+98IYC7MSDe2e\n" +
  "ZrElS6acGA==\n" +
  "-----END CERTIFICATE-----";

export const serverCa = "-----BEGIN CERTIFICATE-----\n" +
  "MIIDizCCAnOgAwIBAgICIAAwDQYJKoZIhvcNAQELBQAwVjELMAkGA1UEBhMCQ04x\n" +
  "EDAOBgNVBAgMB0JlaWppbmcxEDAOBgNVBAcMB0JlaWppbmcxDjAMBgNVBAoMBU15\n" +
  "IENBMRMwEQYDVQQDDApNeSBSb290IENBMB4XDTI1MTIwMTAwMDAwMFoXDTQ1MTIw\n" +
  "MTAwMDAwMFowVjELMAkGA1UEBhMCQ04xEDAOBgNVBAgMB0JlaWppbmcxEDAOBgNV\n" +
  "BAcMB0JlaWppbmcxDjAMBgNVBAoMBU15IENBMRMwEQYDVQQDDApNeSBSb290IENB\n" +
  "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEA2pIdLYQ8j4DDtWZfFKf0\n" +
  "6FcsxamioEuZlVBAwyLhNDE80XqwG8xQ/hjAxBjOwFUV2y/o8YUdoGKoocLXd8a0\n" +
  "5YOI8kNKeICavi9x0Mn2DXo5JpxfGuV+nZQBl8eZi6TJipogV3oPAwuG3fgv4Vkd\n" +
  "TqATXeWQMyCIohnL58x561uKCRelj2BlkNDTdYaSdXCl9WPTd0Jp5tHHG1d/gHsC\n" +
  "44+IPxVg8o8PP0hbm5HV0Gsx67f2pKJ8DnXJerZm9dbfnlAjNzvUA/5GGSQkIXO+\n" +
  "xwpKiW6Kz2qup6Lh8qGhe0kaxdbP5ELm7OPbDJfxSWHrpU2UgMUZMETVQt7iuHMb\n" +
  "xwIDAQABo2MwYTAPBgNVHRMBAf8EBTADAQH/MA4GA1UdDwEB/wQEAwIBBjAdBgNV\n" +
  "HQ4EFgQUC0aszqzhdm7WSGA0lKJ3dB8l/mgwHwYDVR0jBBgwFoAUC0aszqzhdm7W\n" +
  "SGA0lKJ3dB8l/mgwDQYJKoZIhvcNAQELBQADggEBAAQB9GUoWaknrr1N5pGsQLYG\n" +
  "0MW9yaYylC/hNbsbwRByfhel43dx3okLZHoyRUvg40KuDILdQznrb1cidCgd9d1+\n" +
  "mQBqTxCx/qt3BwstKdhrL2L8oO5RgevTSrvyPAHqXNd/Qn/jcM4mmOzfHCcLCMnh\n" +
  "wIo1yLeJ66R2LPUFzikVLqE/ID7xPml3L2b0BKRk6sxWFZrwXiiYDM9JPAfyx5t7\n" +
  "0D0Ac0rDsPXjp9La1F3vX2qI1xOofIOs0Q+uVFBgt5FzAWXeSTOpR8fvgITAj5ob\n" +
  "mI9w97uE19LGLSw8zkUz52+tMmZiHCb3Mj4DxOC11gZpmG5xSSY7NUpOrCOfpM8=\n" +
  "-----END CERTIFICATE-----";

export const clientKey = "-----BEGIN PRIVATE KEY-----\n" +
  "MIIEvQIBADANBgkqhkiG9w0BAQEFAASCBKcwggSjAgEAAoIBAQDdzD1W7BN6hjlY\n" +
  "atZ3mD4HcS+KMkVBq7lgM3eIXSgT7u/71v1jARk8EJNGGRTDmnso7E70M8WqJ94a\n" +
  "gLpZRh1uwsXxGb+HUGWbWhPBdQnhrrWmTDIZaeFU/2DoZu+X748uB0kTMebGQZw2\n" +
  "CmZJiMXyupr/RhXI7C1GCJdFnUJ9Me3T8/7WozyrJInRKN2SmsT2LoUuJ3bQnKsF\n" +
  "7olclmNlkjE4mf4OTtVl6/6f7IoGSV2yRACbVTVBiLtPccQ+dD4oK25w19uv22Zw\n" +
  "q5X/E6TPQKLO4R5fFT8Qb1GE/Q+OehOYmsFhkxzof4RHZFN58AsniYN+8pezUCxW\n" +
  "bWs7MMczAgMBAAECggEAFqKGF1hOoUA7GvRa6xKSMKU9kkS7ak5xmR6M0ibw9PPQ\n" +
  "nEAI/4ZjAmJjUpHdsMaTpLiqUrlJMKpn5rGAvaVDp1mLj3rZX8r1y5W06BcfHop7\n" +
  "XDtww2+EQO3dAGqnhIxnQsMYkzO9AY+RjGGhpbB7xF/Z0I0Lom5ugl6pvWolQ8Gu\n" +
  "GcBzvcFyRa62WY4GQilP2LzmxpcfF3pCEnsYPiNJXPdMfNDc/f00Fm9s5eRyavza\n" +
  "Fh/gvrTXXrGMT8vgQp7I5i5l20bVjIt6WbRxulL0EC0CgAkEKf8txdm/sBcUIu7h\n" +
  "OYystf6bWtoLeMn8Pb+dFt6m8/zvpUZl9Ej0JWafpQKBgQD+NVvIbDYpiavyzmyC\n" +
  "9dLFl32hyL6S812bPfUI2PUriHls5P53xcvRw3SkxMgypLf4Q4S3/BZgremL/xwL\n" +
  "v" +
  "8ymUxg6Pyn8PJvRViDyraTr5YsmF5Bjy7lxeh0gvJbXG+Ww4LOfozScQ/MzATUZ\n" +
  "Qhnc5lmHp8bpyAMBBxwIS/HdRQKBgQDfXGfwkNk6/0pqE5hS35pgwZ0WBGbXel1W\n" +
  "JLmfZPtcBnyUyGA47PQA7+y535TjV4QzYwx3i78hZxpaKfseLtVj57RO99yNKQQu\n" +
  "ZPCdnGptSUhfhAYtdlNSJOgjM2dq46Xg2ud8R8UTofmDtbr6+Ev2v3V" +
  "87eEWBFUn\n" +
  "YSVDOl2uFwKBgGIell615fICgawmoRurZr99ybA4m9Z8uRTCxWG03G0BMF0nxlDU\n" +
  "t+cvWkZ+7gceLSRWa1PYqYqHli3DOkAOuB86048n8jy56CrU48LH43BqGVuKnODo\n" +
  "MZvrVnLcWByPWAj9sldb12K5l5WIUcZ+DR2Gi+ggilaSLRaod9l79s9BAoGBAIlq\n" +
  "0IewlfU2GxIn/A8AgnoEpCBnlN386m+VKJ5oAj0bwInIvWpIXdY1xe6VH4S+0xbK\n" +
  "WWEzGOP0CsJuEZEAP0i3xLbQx2ARXAEvGNne4Zta+qvJDgPqSFjBXBBMD9QzOlqc\n" +
  "Us6jWRw7Csd9hwvgttuX7zBtKY3iHIGdws8ZmYkBAoGAGkQiKCWR1BvSaVSr3iJd\n" +
  "1FF9zRiYB3f8AohiIdYQkVpOF5Ry2dUEeYGhhGtYzh06oEgARNmDyVcraomdN2cH\n" +
  "5rJ3TEsIbAmTBE03Y+My5ReUHOBhnWGTugKDVeXgbr00Za4dDKkF2zOptIAttG+4\n" +
  "+/G27U0V6ZSO2tQitDSwvhk=\n" +
  "-----END PRIVATE KEY-----";

export const clientCert = "-----BEGIN CERTIFICATE-----\n" +
  "MIID6TCCAtGgAwIBAgICMAEwDQYJKoZIhvcNAQELBQAwVjELMAkGA1UEBhMCQ04x\n" +
  "EDAOBgNVBAgMB0JlaWppbmcxEDAOBgNVBAcMB0JlaWppbmcxDjAMBgNVBAoMBU15\n" +
  "IENBMRMwEQYDVQQDDApNeSBSb290IENBMB4XDTI1MTIwMTAwMDAwMFoXDTQ1MTIw\n" +
  "MTAwMDAwMFowfjELMAkGA1UEBhMCQ04xEDAOBgNVBAgMB2JlaWppbmcxEDAOBgNV\n" +
  "BAcMB2JlaWppbmcxDzANBgNVBAoMBkhVQVdFSTEWMBQGA1UECwwNY29tbXVuaWNh\n" +
  "dGlvbjEQMA4GA1UEAwwHMC4wLjAuMDEQMA4GCSqGSIb3DQEJARYBMTCCASIwDQYJ\n" +
  "KoZIhvcNAQEBBQADggEPADCCAQoCggEBAN3MPVbsE3qGOVhq1neYPgdxL4oyRUGr\n" +
  "uWAzd4hdKBPu7/vW/WMBGTwQk0YZFMOaeyjsTvQzxaon3hqAullGHW7CxfEZv4dQ\n" +
  "ZZtaE8F1CeGutaZMMhlp4VT/YOhm75fvjy4HSRMx5sZBnDYKZkmIxfK6mv9GFcjs\n" +
  "LUYIl0WdQn0x7dPz/tajPKskidEo3ZKaxPYuhS4ndtCcqwXuiVyWY2WSMTiZ/g5O\n" +
  "1WXr/p/sigZJXbJEAJtVNUGIu09xxD50PigrbnDX26/bZnCrlf8TpM9Aos7hHl8V\n" +
  "PxBvUYT9D456E5iawWGTHOh/hEdkU3nwCyeJg37yl7NQLFZtazswxzMCAwEAAaOB\n" +
  "mDCBlTAMBgNVHRMBAf8EAjAAMA4GA1UdDwEB/wQEAwIFoDATBgNVHSUEDDAKBggr\n" +
  "BgEFBQcDAjAgBgNVHREEGTAXhwQAAAAAhwR/AAABgglsb2NhbGhvc3QwHQYDVR0O\n" +
  "BBYEFMEx6fGpdqpTJfJDctCB7HxASQgdMB8GA1UdIwQYMBaAFAtGrM6s4XZu1khg\n" +
  "NJSid3QfJf5oMA0GCSqGSIb3DQEBCwUAA4IBAQDNVN0X912rmiRqemCpfApwc1u9\n" +
  "r/xHLe8P4Wx1dieMo7Yvp/9zl4Tb7g3EdMpmTh6F0P9PyUHu3F0W1IkzdjF1PhwS\n" +
  "IbiXG6pvYyUI8EdTdzXYQ9AYJOmbgeNXXYcCCKVQKncP9RkNmlWgZCPzpkFldOUD\n" +
  "4kT5D4WEmyAe+MIifov9hqmjkDeB3YyUOyofg9696d+AOv2Vy2EaRIoM69N/fhpA\n" +
  "B4cWDt2vm087wJUni5tYMkdJwJbseqPLuiOCqztOStvxsZk+PCikgK2TSDqlXwjl\n" +
  "fRxLwKocDcqT6kAklVMjGfQoVdBsy7wXsnIbZOoYLJufk0mFr0W1pugNqCLV\n" +
  "-----END CERTIFICATE-----";

export const clientCa = "-----BEGIN CERTIFICATE-----\n" +
  "MIIDizCCAnOgAwIBAgICIAAwDQYJKoZIhvcNAQELBQAwVjELMAkGA1UEBhMCQ04x\n" +
  "EDAOBgNVBAgMB0JlaWppbmcxEDAOBgNVBAcMB0JlaWppbmcxDjAMBgNVBAoMBU15\n" +
  "IENBMRMwEQYDVQQDDApNeSBSb290IENBMB4XDTI1MTIwMTAwMDAwMFoXDTQ1MTIw\n" +
  "MTAwMDAwMFowVjELMAkGA1UEBhMCQ04xEDAOBgNVBAgMB0JlaWppbmcxEDAOBgNV\n" +
  "BAcMB0JlaWppbmcxDjAMBgNVBAoMBU15IENBMRMwEQYDVQQDDApNeSBSb290IENB\n" +
  "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEA2pIdLYQ8j4DDtWZfFKf0\n" +
  "6FcsxamioEuZlVBAwyLhNDE80XqwG8xQ/hjAxBjOwFUV2y/o8YUdoGKoocLXd8a0\n" +
  "5YOI8kNKeICavi9x0Mn2DXo5JpxfGuV+nZQBl8eZi6TJipogV3oPAwuG3fgv4Vkd\n" +
  "TqATXeWQMyCIohnL58x561uKCRelj2BlkNDTdYaSdXCl9WPTd0Jp5tHHG1d/gHsC\n" +
  "44+IPxVg8o8PP0hbm5HV0Gsx67f2pKJ8DnXJerZm9dbfnlAjNzvUA/5GGSQkIXO+\n" +
  "xwpKiW6Kz2qup6Lh8qGhe0kaxdbP5ELm7OPbDJfxSWHrpU2UgMUZMETVQt7iuHMb\n" +
  "xwIDAQABo2MwYTAPBgNVHRMBAf8EBTADAQH/MA4GA1UdDwEB/wQEAwIBBjAdBgNV\n" +
  "HQ4EFgQUC0aszqzhdm7WSGA0lKJ3dB8l/mgwHwYDVR0jBBgwFoAUC0aszqzhdm7W\n" +
  "SGA0lKJ3dB8l/mgwDQYJKoZIhvcNAQELBQADggEBAAQB9GUoWaknrr1N5pGsQLYG\n" +
  "0MW9yaYylC/hNbsbwRByfhel43dx3okLZHoyRUvg40KuDILdQznrb1cidCgd9d1+\n" +
  "mQBqTxCx/qt3BwstKdhrL2L8oO5RgevTSrvyPAHqXNd/Qn/jcM4mmOzfHCcLCMnh\n" +
  "wIo1yLeJ66R2LPUFzikVLqE/ID7xPml3L2b0BKRk6sxWFZrwXiiYDM9JPAfyx5t7\n" +
  "0D0Ac0rDsPXjp9La1F3vX2qI1xOofIOs0Q+uVFBgt5FzAWXeSTOpR8fvgITAj5ob\n" +
  "mI9w97uE19LGLSw8zkUz52+tMmZiHCb3Mj4DxOC11gZpmG5xSSY7NUpOrCOfpM8=\n" +
  "-----END CERTIFICATE-----";

export enum SocketErrorCodes {
  ERR_CODE_PARAMETER_ERROR = 401,
  ERR_NET_BAD_FILE_DESCRIPTOR = 2301009,
  ERR_CODE_CERT_ERROR = -1,
  ERR_CODE_BIND_ERROR = 2303600,
  ERR_REQUEST_ADDRESS_ERROR = 2303199,
  ERR_EIO = 2303105,
}

let portCounter = 60000;

export function getNextPort(): number {
  return portCounter++;
}

export class PortManager {
  private static usedPorts = new Set<number>();
  private static basePort = 60000;
  private static currentPort = PortManager.basePort;

  static allocate(): number {
    let port = PortManager.currentPort;
    let attempts = 0;
    const maxAttempts = 2000;

    while (PortManager.usedPorts.has(port) && attempts < maxAttempts) {
      port++;
      attempts++;
      if (port > 65535) {
        port = PortManager.basePort;
      }
    }

    if (attempts >= maxAttempts) {
      throw new Error('No available ports after ' + maxAttempts + ' attempts');
    }

    PortManager.usedPorts.add(port);
    PortManager.currentPort = port + 1;

    if (PortManager.currentPort > 65535) {
      PortManager.currentPort = PortManager.basePort;
    }
    return port;
  }

  static release(port: number): void {
    PortManager.usedPorts.delete(port);
  }

  static reset(): void {
    PortManager.usedPorts.clear();
    PortManager.currentPort = PortManager.basePort;
  }

  static getCurrentPort(): number {
    return PortManager.currentPort;
  }
}

export function sleep(ms: number) {
  return new Promise<ESObject>(resolve => setTimeout(resolve, ms));
}

export const netAddress: socket.NetAddress = {
  address: '0.0.0.0',
  port: 8080
};

export enum PlatformType {
  OPENHARMONY = 'OpenHarmony',
  ANDROID = 'Android',
  IOS = 'iOS',
  UNKNOWN = 'Unknown'
}

export class PlatformDetector {
  private static cachedPlatform: PlatformType | null = null;

  static getPlatform(): PlatformType {
    if (PlatformDetector.cachedPlatform) {
      return PlatformDetector.cachedPlatform;
    }

    const osFullName = (deviceInfo.osFullName || '').toLowerCase().trim();
    const deviceType = (deviceInfo.deviceType || '').toLowerCase().trim();

    let platform: PlatformType;

    if (deviceType.includes('ohos') || osFullName.includes('openharmony')) {
      platform = PlatformType.OPENHARMONY;
    } else if (deviceType.includes('android') || osFullName.includes('android')) {
      platform = PlatformType.ANDROID;
    } else if (deviceType.includes('ios') || osFullName.includes('ios')) {
      platform = PlatformType.IOS;
    } else {
      console.warn(`Unknown platform: ${deviceInfo.osFullName}`);
      platform = PlatformType.UNKNOWN;
    }

    PlatformDetector.cachedPlatform = platform;
    return platform;
  }

  static isOpenHarmony(): boolean {
    return PlatformDetector.getPlatform() === PlatformType.OPENHARMONY;
  }

  static isAndroid(): boolean {
    return PlatformDetector.getPlatform() === PlatformType.ANDROID;
  }

  static isIOS(): boolean {
    return PlatformDetector.getPlatform() === PlatformType.IOS;
  }

  static getPlatformSpecificErrorCode(baseCode: number): number {
    const platform = PlatformDetector.getPlatform();
    if (platform === PlatformType.IOS && baseCode === 2301009) {
      return 2301005;
    }
    return baseCode;
  }
}