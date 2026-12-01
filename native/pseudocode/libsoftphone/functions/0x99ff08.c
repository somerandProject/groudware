// rea decompile_all
// name: FUN_0099ff08
// address: 0x99ff08
// body: available
// range: 0x99ff08-0x99ffeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099ff08(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                 long *param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_50 [16];
  
  puVar3 = operator_new(0x48);
                    /* try { // try from 0099ff3c to 0099ff4f has its CatchHandler @ 0099fffc */
  FUN_0121c350(auStack_50,param_3,0,0x7fffffff);
  uVar2 = *param_4;
  puVar3[2] = 0xc;
  puVar3[1] = "hostEndsWith";
  *puVar3 = &PTR_LAB_013d0340;
                    /* try { // try from 0099ff74 to 0099ff83 has its CatchHandler @ 0099ffec */
  FUN_0121c350(puVar3 + 3,auStack_50,0,0x7fffffff);
  lVar5 = *param_5;
  *(undefined1 *)(puVar3 + 5) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    FUN_013a0a00(1,lVar5 + -8);
  }
  lVar4 = param_5[2];
  puVar3[6] = lVar5;
  iVar1 = *(int *)(lVar4 + -4);
  *(char *)(puVar3 + 7) = (char)param_5[1];
  if (iVar1 != 0) {
    FUN_013a0a00(1,lVar4 + -8);
  }
  puVar3[8] = lVar4;
  *param_1 = puVar3;
  FUN_0121c4d4(auStack_50);
  return;
}

