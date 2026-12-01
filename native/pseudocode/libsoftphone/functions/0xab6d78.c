// rea decompile_all
// name: FUN_00ab6d78
// address: 0xab6d78
// body: available
// range: 0xab6d78-0xab6fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ab6d78(long param_1)

{
  long *plVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  char *local_30;
  undefined4 local_28;
  
  iVar4 = *(int *)(param_1 + 0xb0);
  puVar8 = *(undefined4 **)(param_1 + 0xa8);
  if (10 < iVar4) {
    puVar3 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar3 = puVar8;
    }
    lVar9 = 10;
    do {
      if (lVar9 == -1) goto LAB_00ab6ed4;
      bVar5 = *(byte *)((long)puVar3 + lVar9 + (ulong)(iVar4 - 0xb));
      bVar6 = "finotel.com"[lVar9];
      lVar9 = lVar9 + -1;
      uVar7 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar7 = (uint)bVar5;
      }
      uVar10 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar10 = (uint)bVar6;
      }
    } while (uVar7 == uVar10);
  }
  if (6 < iVar4) {
    puVar3 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar3 = puVar8;
    }
    pbVar2 = (byte *)((long)puVar3 + (ulong)(iVar4 - 7));
    bVar5 = pbVar2[6];
    uVar7 = bVar5 | 0x20;
    if (0x19 < bVar5 - 0x41) {
      uVar7 = (uint)bVar5;
    }
    if (uVar7 == 0x65) {
      bVar5 = pbVar2[5];
      uVar7 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar7 = (uint)bVar5;
      }
      if (uVar7 == 100) {
        bVar5 = pbVar2[4];
        uVar7 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar7 = (uint)bVar5;
        }
        if (uVar7 == 0x2e) {
          bVar5 = pbVar2[3];
          uVar7 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar7 = (uint)bVar5;
          }
          if (uVar7 == 0x78) {
            bVar5 = pbVar2[2];
            uVar7 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar7 = (uint)bVar5;
            }
            if (uVar7 == 0x62) {
              bVar5 = pbVar2[1];
              uVar7 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar7 = (uint)bVar5;
              }
              if (uVar7 == 0x70) {
                bVar5 = *pbVar2;
                uVar7 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar7 = (uint)bVar5;
                }
                if (uVar7 == 0x66) {
LAB_00ab6ed4:
                  plVar1 = (long *)(param_1 + 0x10);
                  local_30 = "placetel_cth_enabled";
                  local_28 = 0x14;
                  uVar7 = FUN_0122bc3c(plVar1,&local_30,0xffffffff);
                  if (((int)uVar7 < 0) ||
                     (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
                    lVar9 = FUN_0122c33c();
                  }
                  if ((*(int *)(*(char **)(lVar9 + 8) + -4) != 1) || (**(char **)(lVar9 + 8) != '0')
                     ) {
                    local_28 = 0x13;
                    local_30 = "placetel_cth_ws_url";
                    uVar7 = FUN_0122bc3c(plVar1,&local_30,0xffffffff);
                    if (((int)uVar7 < 0) ||
                       (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
                      lVar9 = FUN_0122c33c();
                    }
                    if (*(int *)(*(long *)(lVar9 + 8) + -4) != 0) {
                      local_28 = 0x17;
                      local_30 = "placetel_cth_dialString";
                      uVar7 = FUN_0122bc3c(plVar1,&local_30,0xffffffff);
                      if (((int)uVar7 < 0) ||
                         (lVar9 = *(long *)(*plVar1 + (ulong)uVar7 * 8), lVar9 == 0)) {
                        lVar9 = FUN_0122c33c();
                      }
                      return *(int *)(*(long *)(lVar9 + 8) + -4) != 0;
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
  return false;
}

