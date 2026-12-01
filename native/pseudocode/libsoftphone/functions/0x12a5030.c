// rea decompile_all
// name: FUN_012a5030
// address: 0x12a5030
// body: available
// range: 0x12a5030-0x12a5113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_012a5030(long param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [32];
  undefined8 *local_48;
  undefined1 auStack_38 [16];
  long local_28;
  
  uVar2 = FUN_01270520(&DAT_0149e6c0,(long)param_2 + *(long *)(*param_2 + -0x18));
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    local_28 = (long)param_2 + *(long *)(*param_2 + -0x18);
    FUN_007d49ac(auStack_70,&local_28);
                    /* try { // try from 012a5088 to 012a50d7 has its CatchHandler @ 012a5114 */
    lVar3 = FUN_006b5b9c(param_1 + 8);
    if (lVar3 == 0) {
      lVar3 = FUN_006b5b9c(auStack_68);
      bVar1 = lVar3 == 0;
    }
    else {
      lVar3 = FUN_006b5b9c(auStack_68);
      if (lVar3 == 0) {
        bVar1 = 0;
      }
      else {
        uVar4 = FUN_012a1534(param_1);
        uVar5 = FUN_012a1534(auStack_70);
        bVar1 = FUN_009fdcd8(uVar4,uVar5);
      }
    }
    local_48 = &DAT_013a97e0;
    FUN_0126cb58(auStack_38);
  }
  return bVar1 & 1;
}

