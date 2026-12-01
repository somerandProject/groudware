// rea decompile_all
// name: FUN_00f7816c
// address: 0xf7816c
// body: available
// range: 0xf7816c-0xf78367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7816c(long param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_00f75f20(param_2,0xffffffff);
  FUN_00f75f20(param_2,*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) == -1) {
    if ((int)*(uint *)(param_1 + 8) < 0) {
      iVar7 = 0;
    }
    else {
      uVar9 = (ulong)(*(uint *)(param_1 + 8) >> 3) + 1;
      if ((uint)uVar9 < 2) {
        uVar5 = 0;
        iVar7 = 0;
      }
      else {
        uVar5 = uVar9 & 0x3ffffffe;
        iVar6 = 0;
        iVar7 = 0;
        pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + 1);
        uVar8 = uVar5;
        do {
          uVar8 = uVar8 - 2;
          iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[pbVar3[-1]];
          iVar7 = iVar7 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
          pbVar3 = pbVar3 + 2;
        } while (uVar8 != 0);
        iVar7 = iVar7 + iVar6;
        if (uVar5 == uVar9) goto LAB_00f78240;
      }
      lVar4 = uVar9 - uVar5;
      pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar5);
      do {
        lVar4 = lVar4 + -1;
        iVar7 = iVar7 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
        pbVar3 = pbVar3 + 1;
      } while (lVar4 != 0);
    }
LAB_00f78240:
    *(int *)(param_1 + 0xc) = iVar7;
  }
  FUN_00f75f20(param_2);
  uVar1 = *(uint *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != -1) goto LAB_00f782e4;
  if ((int)uVar1 < 0) {
    iVar7 = 0;
  }
  else {
    uVar9 = (ulong)(uVar1 >> 3) + 1;
    if ((uint)uVar9 < 2) {
      uVar5 = 0;
      iVar7 = 0;
    }
    else {
      uVar5 = uVar9 & 0x3ffffffe;
      iVar6 = 0;
      iVar7 = 0;
      pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + 1);
      uVar8 = uVar5;
      do {
        uVar8 = uVar8 - 2;
        iVar6 = iVar6 + (uint)(byte)(&DAT_002e3306)[pbVar3[-1]];
        iVar7 = iVar7 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
        pbVar3 = pbVar3 + 2;
      } while (uVar8 != 0);
      iVar7 = iVar7 + iVar6;
      if (uVar5 == uVar9) goto LAB_00f782e0;
    }
    lVar4 = uVar9 - uVar5;
    pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar5);
    do {
      lVar4 = lVar4 + -1;
      iVar7 = iVar7 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
      pbVar3 = pbVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_00f782e0:
  *(int *)(param_1 + 0xc) = iVar7;
LAB_00f782e4:
  if ((0 < iVar7) && (-1 < (int)uVar1)) {
    lVar4 = *(long *)(param_1 + 0x10);
    uVar9 = 0;
    iVar6 = 0;
    do {
      if (*(char *)(lVar4 + uVar9) != '\0') {
        FUN_00f75f88(param_2,(int)uVar9 - iVar6);
        (**(code **)(*param_2 + 0x10))(param_2,*(undefined1 *)(*(long *)(param_1 + 0x10) + uVar9));
        lVar4 = *(long *)(param_1 + 0x10);
        iVar7 = iVar7 - (uint)(byte)(&DAT_002e3306)[*(byte *)(lVar4 + uVar9)];
        iVar6 = (int)uVar9;
      }
    } while ((0 < iVar7) && (bVar2 = uVar9 < uVar1 >> 3, uVar9 = uVar9 + 1, bVar2));
  }
  return;
}

