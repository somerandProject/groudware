// rea decompile_all
// name: FUN_00e2948c
// address: 0xe2948c
// body: available
// range: 0xe2948c-0xe295ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e2948c(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = (int)param_2[1];
  lVar5 = (long)iVar3;
  if (iVar3 < 2) {
    lVar6 = *param_2;
    if (iVar3 != 1) goto LAB_00e2952c;
  }
  else {
    lVar6 = *param_2;
    if (*(short *)(lVar6 + (ulong)(iVar3 - 2)) == 0x2525) {
      uVar7 = (ulong)(iVar3 - 1U);
      if (*(uint *)(param_1 + 1) != iVar3 - 1U) {
        return false;
      }
      do {
        bVar4 = uVar7 == 0;
        if (uVar7 == 0) {
          return true;
        }
        bVar1 = *(byte *)(*param_1 + -1 + uVar7);
        bVar2 = *(byte *)(lVar6 + -1 + uVar7);
        uVar7 = uVar7 - 1;
        uVar8 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar8 = (uint)bVar1;
        }
        uVar9 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar9 = (uint)bVar2;
        }
      } while (uVar8 == uVar9);
      return bVar4;
    }
  }
  uVar7 = (ulong)(iVar3 - 1U);
  if (*(char *)(lVar6 + uVar7) == '%') {
    if ((int)param_1[1] < (int)(iVar3 - 1U)) {
      return false;
    }
    do {
      bVar4 = uVar7 == 0;
      if (uVar7 == 0) {
        return true;
      }
      bVar1 = *(byte *)(*param_1 + -1 + uVar7);
      bVar2 = *(byte *)(lVar6 + -1 + uVar7);
      uVar7 = uVar7 - 1;
      uVar8 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar8 = (uint)bVar1;
      }
      uVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar9 = (uint)bVar2;
      }
    } while (uVar8 == uVar9);
    return bVar4;
  }
LAB_00e2952c:
  if ((int)param_1[1] != iVar3) {
    return false;
  }
  do {
    bVar4 = lVar5 == 0;
    if (lVar5 == 0) {
      return true;
    }
    bVar1 = *(byte *)(*param_1 + -1 + lVar5);
    bVar2 = *(byte *)(lVar6 + -1 + lVar5);
    lVar5 = lVar5 + -1;
    uVar8 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar8 = (uint)bVar1;
    }
    uVar9 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar9 = (uint)bVar2;
    }
  } while (uVar8 == uVar9);
  return bVar4;
}

