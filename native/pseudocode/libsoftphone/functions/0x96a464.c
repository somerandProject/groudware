// rea decompile_all
// name: FUN_0096a464
// address: 0x96a464
// body: available
// range: 0x96a464-0x96a5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0096a464(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  int local_48;
  
  local_98 = 10;
  local_a0 = "callResult";
  FUN_0121c414(auStack_70,&local_a0);
  puVar4 = (undefined8 *)((ulong)&local_a0 | 4);
  uVar3 = 1;
  local_60 = (void *)0x0;
  local_58 = 0;
  do {
    if ((uVar3 & param_2) != 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 *)((long)puVar4 + 0xe) = 0;
      local_a0 = (char *)CONCAT44(local_a0._4_4_,1);
                    /* try { // try from 0096a4e4 to 0096a4ef has its CatchHandler @ 0096a60c */
      FUN_0104f834(&local_a0,uVar3);
      local_48 = (int)local_a0 + -1;
                    /* try { // try from 0096a500 to 0096a50b has its CatchHandler @ 0096a608 */
      local_50 = puVar4;
      FUN_0121c414(auStack_80,&local_50);
                    /* try { // try from 0096a50c to 0096a51b has its CatchHandler @ 0096a5f8 */
      FUN_006aa684(&local_60,auStack_80,0);
      FUN_0121c4d4(auStack_80);
    }
    uVar3 = uVar3 * 2;
  } while ((int)uVar3 < 0x801);
  if ((int)local_58 != 0) {
                    /* try { // try from 0096a538 to 0096a547 has its CatchHandler @ 0096a5f4 */
    FUN_006aa814(*param_1 + 0x88,auStack_70,0);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar2 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar2 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar2 + -1) * 0x10));
      }
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_70);
  return param_1;
}

