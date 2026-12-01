// rea decompile_all
// name: FUN_00a244b0
// address: 0xa244b0
// body: available
// range: 0xa244b0-0xa24603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a244b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  lVar9 = (long)*(int *)(param_2 + 1);
  puVar3 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*param_2;
  }
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_2[2];
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
  }
  if (*(int *)(param_2 + 1) != *(int *)(param_1 + 1)) {
    return 0;
  }
  lVar7 = (long)*(int *)(param_2 + 3);
  do {
    if (lVar9 == 0) {
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)param_1[2];
      }
      if (*(int *)(param_2 + 3) != *(int *)(param_1 + 3)) {
        return 0;
      }
      do {
        if (lVar7 == 0) {
          lVar9 = (long)*(int *)(param_1 + 5);
          if (*(int *)(param_1 + 5) != *(int *)(param_2 + 5)) {
            return 0;
          }
          do {
            lVar9 = lVar9 + -1;
            if (lVar9 == -1) {
              return 1;
            }
            uVar6 = FUN_00a24604(*(undefined8 *)(param_1[4] + lVar9 * 8),
                                 *(undefined8 *)(param_2[4] + lVar9 * 8));
          } while ((uVar6 & 1) != 0);
          return 0;
        }
        bVar4 = *(byte *)((long)puVar1 + lVar7 + -1);
        bVar5 = *(byte *)((long)puVar3 + lVar7 + -1);
        lVar7 = lVar7 + -1;
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
      } while (uVar8 == uVar10);
      return 0;
    }
    bVar4 = *(byte *)((long)puVar3 + lVar9 + -1);
    bVar5 = *(byte *)((long)puVar2 + lVar9 + -1);
    lVar9 = lVar9 + -1;
    uVar8 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar8 = (uint)bVar4;
    }
    uVar10 = bVar5 | 0x20;
    if (0x19 < bVar5 - 0x41) {
      uVar10 = (uint)bVar5;
    }
  } while (uVar8 == uVar10);
  return 0;
}

