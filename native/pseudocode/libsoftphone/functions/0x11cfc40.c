// rea decompile_all
// name: FUN_011cfc40
// address: 0x11cfc40
// body: available
// range: 0x11cfc40-0x11cfd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011cfc40(long *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *(uint *)(param_1 + 1);
  if ((int)uVar6 < 1) {
    iVar4 = 0;
    iVar7 = 0;
    if (uVar6 != 0) goto LAB_011cfccc;
  }
  else {
    iVar4 = 0;
    do {
      uVar2 = uVar6 >> 1;
      cVar3 = FUN_011d12e0(*param_1 + (long)(int)(uVar2 + iVar4) * 0x28,param_2);
      uVar1 = uVar6 + ~uVar2;
      uVar6 = uVar2;
      if (cVar3 < '\0') {
        iVar4 = uVar2 + iVar4 + 1;
        uVar6 = uVar1;
      }
    } while (0 < (int)uVar6);
    iVar7 = (int)param_1[1];
    if (iVar4 != iVar7) {
LAB_011cfccc:
      cVar3 = FUN_011d12e0(*param_1 + (long)iVar4 * 0x28,param_2);
      if (cVar3 == '\0') {
        uVar5 = 0;
        goto joined_r0x011cfd30;
      }
      iVar7 = (int)param_1[1];
    }
  }
  if (iVar7 < *(int *)((long)param_1 + 0xc)) {
    FUN_011d1754(param_1,iVar4,0,param_2,1);
  }
  else {
    FUN_011d1c90(param_1,iVar4,0,param_2,1);
  }
  uVar5 = 1;
joined_r0x011cfd30:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return uVar5;
}

