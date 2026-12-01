// rea decompile_all
// name: FUN_00ccf340
// address: 0xccf340
// body: available
// range: 0xccf340-0xccf4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ccf340(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  lVar10 = (long)*(int *)(param_1 + 0x218);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[2];
  }
  if (*(int *)(param_1 + 0x218) != 0) {
    do {
      lVar10 = lVar10 + -1;
      puVar11 = (undefined8 *)(*(long *)(param_1 + 0x210) + lVar10 * 0x30);
      pbVar8 = (byte *)*puVar11;
      iVar4 = *(int *)(puVar11 + 1);
      pbVar3 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar3 = pbVar8;
      }
      if (iVar4 == 1) {
        bVar5 = *pbVar3;
        uVar7 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar7 = (uint)bVar5;
        }
        if (uVar7 != 0x2a) goto LAB_00ccf448;
LAB_00ccf3c4:
        lVar12 = *(long *)(param_1 + 0x210) + lVar10 * 0x30;
        pbVar8 = *(byte **)(lVar12 + 0x10);
        iVar4 = *(int *)(lVar12 + 0x18);
        pbVar3 = (byte *)&DAT_002bc31a;
        if (pbVar8 != (byte *)0x0) {
          pbVar3 = pbVar8;
        }
        if (iVar4 == 1) {
          bVar5 = *pbVar3;
          uVar7 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar7 = (uint)bVar5;
          }
          if (uVar7 == 0x2a) {
            return 1;
          }
        }
        if (*(int *)(param_2 + 3) == iVar4) {
          lVar12 = (long)*(int *)(param_2 + 3);
          do {
            if (lVar12 == 0) {
              return 1;
            }
            bVar5 = *(byte *)((long)puVar2 + lVar12 + -1);
            bVar6 = pbVar3[lVar12 + -1];
            lVar12 = lVar12 + -1;
            uVar7 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar7 = (uint)bVar5;
            }
            uVar9 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar9 = (uint)bVar6;
            }
          } while (uVar7 == uVar9);
        }
      }
      else {
LAB_00ccf448:
        if (*(int *)(param_2 + 1) == iVar4) {
          lVar12 = (long)*(int *)(param_2 + 1);
          do {
            if (lVar12 == 0) goto LAB_00ccf3c4;
            bVar5 = *(byte *)((long)puVar1 + lVar12 + -1);
            bVar6 = pbVar3[lVar12 + -1];
            lVar12 = lVar12 + -1;
            uVar7 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar7 = (uint)bVar5;
            }
            uVar9 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar9 = (uint)bVar6;
            }
          } while (uVar7 == uVar9);
        }
      }
    } while ((int)lVar10 != 0);
  }
  return 0;
}

