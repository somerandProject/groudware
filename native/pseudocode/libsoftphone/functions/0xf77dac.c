// rea decompile_all
// name: FUN_00f77dac
// address: 0xf77dac
// body: available
// range: 0xf77dac-0xf77eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f77dac(long param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  
  plVar1 = (long *)(**(code **)(*param_2 + 0x58))(param_2,param_3);
  uVar2 = FUN_00f77f3c(param_1);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00f77de0 to 00f77ec7 has its CatchHandler @ 00f77f00 */
    FUN_00f7816c(param_1,plVar1);
    goto LAB_00f77ec8;
  }
  FUN_00f75f20(plVar1,*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) == -1) {
    if ((int)*(uint *)(param_1 + 8) < 0) {
      iVar7 = 0;
    }
    else {
      uVar2 = (ulong)(*(uint *)(param_1 + 8) >> 3) + 1;
      if ((uint)uVar2 < 2) {
        uVar5 = 0;
        iVar7 = 0;
      }
      else {
        uVar5 = uVar2 & 0x3ffffffe;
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
        if (uVar5 == uVar2) goto LAB_00f77e9c;
      }
      lVar4 = uVar2 - uVar5;
      pbVar3 = (byte *)(*(long *)(param_1 + 0x10) + uVar5);
      do {
        lVar4 = lVar4 + -1;
        iVar7 = iVar7 + (uint)(byte)(&DAT_002e3306)[*pbVar3];
        pbVar3 = pbVar3 + 1;
      } while (lVar4 != 0);
    }
LAB_00f77e9c:
    *(int *)(param_1 + 0xc) = iVar7;
  }
  FUN_00f75f20(plVar1);
  (**(code **)(*plVar1 + 0x18))
            (plVar1,*(undefined8 *)(param_1 + 0x10),(*(int *)(param_1 + 8) >> 3) + 1);
LAB_00f77ec8:
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00f77ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1);
  return;
}

