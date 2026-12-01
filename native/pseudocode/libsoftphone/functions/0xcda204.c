// rea decompile_all
// name: FUN_00cda204
// address: 0xcda204
// body: available
// range: 0xcda204-0xcda5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cda204(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  void *pvVar9;
  void *local_50;
  void *local_48;
  void *local_40;
  void *local_38;
  
  uVar5 = FUN_0109f7f0(param_3);
  if ((uVar5 & 1) != 0) {
    pbVar1 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_3 + 0x10) != (byte *)0x0) {
      pbVar1 = *(byte **)(param_3 + 0x10);
    }
    if (*(int *)(param_3 + 0x18) == 8) {
      bVar3 = pbVar1[7];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x6c) {
        bVar3 = pbVar1[6];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x6d) {
          bVar3 = pbVar1[5];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x78) {
            bVar3 = pbVar1[4];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x2b) {
              bVar3 = pbVar1[3];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x66) {
                bVar3 = pbVar1[2];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 100) {
                  bVar3 = pbVar1[1];
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if (uVar6 == 0x69) {
                    bVar3 = *pbVar1;
                    uVar6 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar6 = (uint)bVar3;
                    }
                    if (uVar6 == 0x70) {
                      local_38 = (void *)*param_4;
                      if (local_38 == (void *)0x0) {
                        return;
                      }
                      *param_4 = 0;
                    /* try { // try from 00cda344 to 00cda353 has its CatchHandler @ 00cda5a4 */
                      FUN_00cda914(param_1,param_2,&local_38);
                      pvVar9 = local_38;
                      if (local_38 == (void *)0x0) {
                        return;
                      }
                      FUN_0122c6f4(local_38);
                      operator_delete(pvVar9);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = FUN_0109f7f0(param_3);
  if ((uVar5 & 1) != 0) {
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_3 + 0x10);
    }
    if (*(int *)(param_3 + 0x18) == 0xf) {
      lVar7 = 0xe;
      do {
        if (lVar7 == -1) {
          pvVar9 = (void *)*param_4;
          if (pvVar9 == (void *)0x0) {
            return;
          }
          *param_4 = 0;
                    /* try { // try from 00cda4e8 to 00cda4f7 has its CatchHandler @ 00cda5bc */
          local_40 = pvVar9;
          FUN_00cdaa64(param_1,param_2,&local_40);
          FUN_0122c6f4(pvVar9);
          operator_delete(pvVar9);
          return;
        }
        bVar3 = "watcherinfo+xml"[lVar7];
        bVar4 = *(byte *)((long)puVar2 + lVar7);
        lVar7 = lVar7 + -1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
      } while (uVar6 == uVar8);
    }
  }
  uVar5 = FUN_0109f7f0(param_3);
  if ((uVar5 & 1) != 0) {
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_3 + 0x10);
    }
    if (*(int *)(param_3 + 0x18) == 0x12) {
      lVar7 = 0x11;
      do {
        if (lVar7 == -1) {
          pvVar9 = (void *)*param_4;
          *param_4 = 0;
                    /* try { // try from 00cda520 to 00cda52f has its CatchHandler @ 00cda5c8 */
          local_48 = pvVar9;
          FUN_00cdb17c(param_1,param_2,&local_48);
          if (pvVar9 == (void *)0x0) {
            return;
          }
          FUN_0122c6f4(pvVar9);
          operator_delete(pvVar9);
          return;
        }
        bVar3 = "resource-lists+xml"[lVar7];
        bVar4 = *(byte *)((long)puVar2 + lVar7);
        lVar7 = lVar7 + -1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
      } while (uVar6 == uVar8);
    }
  }
  uVar5 = FUN_0109f7f0(param_3);
  if ((uVar5 & 1) != 0) {
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_3 + 0x10);
    }
    if (*(int *)(param_3 + 0x18) == 0xf) {
      lVar7 = 0xe;
      do {
        if (lVar7 == -1) {
          local_50 = (void *)*param_4;
          if (local_50 == (void *)0x0) {
            return;
          }
          *param_4 = 0;
                    /* try { // try from 00cda560 to 00cda56f has its CatchHandler @ 00cda5b0 */
          FUN_00cdb550(param_1,param_2,&local_50);
          pvVar9 = local_50;
          if (local_50 == (void *)0x0) {
            return;
          }
          FUN_0122c6f4(local_50);
          operator_delete(pvVar9);
          return;
        }
        bVar3 = "auth-policy+xml"[lVar7];
        bVar4 = *(byte *)((long)puVar2 + lVar7);
        lVar7 = lVar7 + -1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
      } while (uVar6 == uVar8);
    }
  }
  return;
}

