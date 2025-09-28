{
  "fileFormat": 2,
  "featureLevel": 107,
  "creator": "zap",
  "keyValuePairs": [
    {
      "key": "commandDiscovery",
      "value": "1"
    },
    {
      "key": "defaultResponsePolicy",
      "value": "always"
    },
    {
      "key": "manufacturerCodes",
      "value": "0x1002"
    }
  ],
  "package": [
    {
      "pathRelativity": "relativeToZap",
      "path": "../../../src/app/zap-templates/zcl/zcl.json",
      "type": "zcl-properties",
      "category": "matter",
      "version": 1,
      "description": "Matter SDK ZCL data"
    },
    {
      "pathRelativity": "relativeToZap",
      "path": "../../../src/app/zap-templates/app-templates.json",
      "type": "gen-templates-json",
      "category": "matter",
      "version": "chip-v1"
    }
  ],
  "endpointTypes": [
    {
      "id": 1,
      "name": "MA-hunter-fan",
      "deviceTypeRef": {
        "code": 64513,
        "profileId": 259,
        "label": "MA-hunter-fan",
        "name": "MA-hunter-fan",
        "deviceTypeOrder": 0
      },
      "deviceTypes": [
        {
          "code": 64513,
          "profileId": 259,
          "label": "MA-hunter-fan",
          "name": "MA-hunter-fan",
          "deviceTypeOrder": 0
        }
      ],
      "deviceVersions": [
        1
      ],
      "deviceIdentifiers": [
        64513
      ],
      "deviceTypeName": "MA-hunter-fan",
      "deviceTypeCode": 64513,
      "deviceTypeProfileId": 259,
      "clusters": [
        {
          "side": "server",
          "cluster": "Identify",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "IdentifyTime",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            },
            {
              "id": "0x0001",
              "name": "IdentifyType",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "Identify",
              "source": "client"
            },
            {
              "id": "0x40",
              "name": "TriggerEffect",
              "source": "client"
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Groups",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "NameSupport",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "AddGroup",
              "source": "client"
            },
            {
              "id": "0x01",
              "name": "ViewGroup",
              "source": "client"
            },
            {
              "id": "0x02",
              "name": "GetGroupMembership",
              "source": "client"
            },
            {
              "id": "0x03",
              "name": "RemoveGroup",
              "source": "client"
            },
            {
              "id": "0x04",
              "name": "RemoveAllGroups",
              "source": "client"
            },
            {
              "id": "0x05",
              "name": "AddGroupIfIdentifying",
              "source": "client"
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Fan Control",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "FanMode",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            },
            {
              "id": "0x0001",
              "name": "FanModeSequence",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Hunter Fan",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "AudioFeedback",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "SetAudioFeedback",
              "source": "client"
            }
          ]
        }
      ]
    }
  ],
  "endpoints": [
    {
      "id": 1,
      "name": "Hunter Fan",
      "deviceTypeRef": {
        "code": 64513,
        "profileId": 259,
        "label": "MA-hunter-fan",
        "name": "MA-hunter-fan",
        "deviceTypeOrder": 0
      },
      "deviceTypes": [
        {
          "code": 64513,
          "profileId": 259,
          "label": "MA-hunter-fan",
          "name": "MA-hunter-fan",
          "deviceTypeOrder": 0
        }
      ],
      "deviceVersions": [
        1
      ],
      "deviceIdentifiers": [
        64513
      ],
      "deviceTypeName": "MA-hunter-fan",
      "deviceTypeCode": 64513,
      "deviceTypeProfileId": 259,
      "clusters": [
        {
          "side": "server",
          "cluster": "Identify",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "IdentifyTime",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            },
            {
              "id": "0x0001",
              "name": "IdentifyType",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "Identify",
              "source": "client"
            },
            {
              "id": "0x40",
              "name": "TriggerEffect",
              "source": "client"
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Groups",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "NameSupport",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "AddGroup",
              "source": "client"
            },
            {
              "id": "0x01",
              "name": "ViewGroup",
              "source": "client"
            },
            {
              "id": "0x02",
              "name": "GetGroupMembership",
              "source": "client"
            },
            {
              "id": "0x03",
              "name": "RemoveGroup",
              "source": "client"
            },
            {
              "id": "0x04",
              "name": "RemoveAllGroups",
              "source": "client"
            },
            {
              "id": "0x05",
              "name": "AddGroupIfIdentifying",
              "source": "client"
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Fan Control",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "FanMode",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            },
            {
              "id": "0x0001",
              "name": "FanModeSequence",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ]
        },
        {
          "side": "server",
          "cluster": "Hunter Fan",
          "enabled": true,
          "attributes": [
            {
              "id": "0x0000",
              "name": "AudioFeedback",
              "reportable": true,
              "minInterval": 0,
              "maxInterval": 65534,
              "change": 0
            }
          ],
          "commands": [
            {
              "id": "0x00",
              "name": "SetAudioFeedback",
              "source": "client"
            }
          ]
        }
      ]
    }
  ]
}
