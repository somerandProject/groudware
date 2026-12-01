// rea decompile_all
// name: FUN_006bd0b0
// address: 0x6bd0b0
// body: available
// range: 0x6bd0b0-0x6bd22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bd0b0(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [16];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_006bcd60(*param_1 + (long)(int)param_2 * 200,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_006bcd60(auStack_108,param_4);
    lVar2 = *param_1 + (long)(int)param_1[1] * 200;
                    /* try { // try from 006bd124 to 006bd127 has its CatchHandler @ 006bd230 */
    FUN_006bcd60(lVar2,lVar2 + -200);
    lVar2 = param_1[1];
    iVar1 = (int)lVar2 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar4 = (int)lVar2 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        lVar2 = *param_1 + ((long)iVar4 + (long)(int)(param_2 + 1)) * 200;
        lVar3 = *param_1 + ((long)(int)param_2 + (long)iVar4) * 200;
        do {
                    /* try { // try from 006bd188 to 006bd193 has its CatchHandler @ 006bd234 */
          lVar3 = lVar3 + -200;
          lVar2 = lVar2 + -200;
          FUN_006bd2a8(lVar2,lVar3);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
                    /* try { // try from 006bd1b8 to 006bd1c3 has its CatchHandler @ 006bd230 */
    FUN_006bd2a8(*param_1 + (long)(int)param_2 * 200,auStack_108);
    FUN_006b7208(auStack_50);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
  }
  return;
}

