// rea decompile_all
// name: FUN_012189f4
// address: 0x12189f4
// body: available
// range: 0x12189f4-0x1218c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012189f4(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_00ece158(*param_1 + (long)(int)param_2 * 0xa0,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_00ece158(auStack_100,param_4);
    lVar3 = *param_1 + (long)(int)param_1[1] * 0xa0;
    FUN_00ece158(lVar3,lVar3 + -0xa0);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0xa0;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_01218c2c(lVar3 + 0xa0,lVar3,iVar2);
    }
    lVar3 = *param_1 + (long)(int)param_2 * 0xa0;
    FUN_0121cd54(lVar3,auStack_100,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x10,auStack_f0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x20,auStack_e0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x30,auStack_d0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x40,auStack_c0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x50,auStack_b0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x60,auStack_a0,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x70,auStack_90,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x80,auStack_80,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x90,auStack_70,0,0x7fffffff);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
  }
  return;
}

