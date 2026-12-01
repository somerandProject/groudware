// rea decompile_all
// name: FUN_00f77f3c
// address: 0xf77f3c
// body: available
// range: 0xf77f3c-0xf7816b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f77f3c(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((int)uVar1 < 0x400) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == -1) {
      if ((int)uVar1 < 0) {
        iVar6 = 0;
      }
      else {
        uVar7 = (ulong)(uVar1 >> 3) + 1;
        if ((uint)uVar7 < 2) {
          uVar8 = 0;
          iVar6 = 0;
        }
        else {
          uVar8 = uVar7 & 0x3ffffffe;
          iVar5 = 0;
          iVar6 = 0;
          pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + 1);
          uVar9 = uVar8;
          do {
            uVar9 = uVar9 - 2;
            iVar5 = iVar5 + (uint)(byte)(&DAT_002e3306)[pbVar3[-1]];
            iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
            pbVar3 = pbVar3 + 2;
          } while (uVar9 != 0);
          iVar6 = iVar6 + iVar5;
          if (uVar8 == uVar7) goto LAB_00f78054;
        }
        lVar4 = uVar7 - uVar8;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar8);
        do {
          lVar4 = lVar4 + -1;
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 1;
        } while (lVar4 != 0);
      }
LAB_00f78054:
      *(int *)(param_1 + 0xc) = iVar6;
    }
    uVar2 = iVar6 << 4;
    goto LAB_00f78154;
  }
  if ((int)uVar1 < 0x20000) {
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == -1) {
      uVar7 = (ulong)(uVar1 >> 3) + 1;
      if ((uint)uVar7 < 2) {
        uVar8 = 0;
        iVar6 = 0;
LAB_00f780a8:
        lVar4 = uVar7 - uVar8;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar8);
        do {
          lVar4 = lVar4 + -1;
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 1;
        } while (lVar4 != 0);
      }
      else {
        uVar8 = uVar7 & 0x3ffffffe;
        iVar5 = 0;
        iVar6 = 0;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + 1);
        uVar9 = uVar8;
        do {
          uVar9 = uVar9 - 2;
          iVar5 = iVar5 + (uint)(byte)(&DAT_002e3306)[pbVar3[-1]];
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 2;
        } while (uVar9 != 0);
        iVar6 = iVar6 + iVar5;
        if (uVar8 != uVar7) goto LAB_00f780a8;
      }
      *(int *)(param_1 + 0xc) = iVar6;
    }
    iVar6 = iVar6 * 3;
  }
  else {
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 == -1) {
      uVar2 = (uVar1 >> 3) + 1;
      uVar7 = (ulong)uVar2;
      if (uVar2 < 2) {
        uVar8 = 0;
        iVar6 = 0;
LAB_00f78118:
        lVar4 = uVar7 - uVar8;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar8);
        do {
          lVar4 = lVar4 + -1;
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 1;
        } while (lVar4 != 0);
      }
      else {
        uVar8 = uVar7 & 0x3ffffffe;
        iVar5 = 0;
        iVar6 = 0;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + 1);
        uVar9 = uVar8;
        do {
          uVar9 = uVar9 - 2;
          iVar5 = iVar5 + (uint)(byte)(&DAT_002e3306)[pbVar3[-1]];
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 2;
        } while (uVar9 != 0);
        iVar6 = iVar6 + iVar5;
        if (uVar8 != uVar7) goto LAB_00f78118;
      }
      *(int *)(param_1 + 0xc) = iVar6;
    }
    if ((int)uVar1 < 0x1000000) {
      uVar2 = iVar6 << 5;
      goto LAB_00f78154;
    }
    iVar6 = iVar6 * 5;
  }
  uVar2 = iVar6 << 3;
LAB_00f78154:
  return (int)((uVar2 | 4) * 10) < (int)uVar1;
}

