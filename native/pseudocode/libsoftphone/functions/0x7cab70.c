// rea decompile_all
// name: FUN_007cab70
// address: 0x7cab70
// body: available
// range: 0x7cab70-0x7cacbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007cab70(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  long local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  if (*(char *)(param_3 + 0x17) == '\0') {
    puVar2 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
    puVar4 = (undefined4 *)*puVar2;
    local_48 = *(undefined4 *)(puVar2 + 1);
    local_50 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_50 = puVar4;
    }
  }
  else {
    local_50 = (undefined4 *)0x0;
    local_48 = 0;
  }
  FUN_0064f2b4(auStack_60,&local_50);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  pvVar5 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_58;
  if ((pvVar5 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar5 + 4) + -1, *(int *)((long)pvVar5 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar5);
    operator_delete(pvVar5);
  }
  uVar3 = 0;
  if (local_58 != 0) {
    uVar3 = *(undefined8 *)(local_58 + 8);
  }
  *param_2 = uVar3;
  FUN_0126cb58(auStack_60);
  FUN_0121c350(auStack_70,param_4,0,0x7fffffff);
                    /* try { // try from 007cac50 to 007cac63 has its CatchHandler @ 007cace0 */
  FUN_0121c350(auStack_80,param_5,0,0x7fffffff);
                    /* try { // try from 007cac64 to 007cac77 has its CatchHandler @ 007cacd0 */
  FUN_0121c350(auStack_90,param_6,0,0x7fffffff);
                    /* try { // try from 007cac7c to 007cac8f has its CatchHandler @ 007cacc0 */
  FUN_007cad2c(param_1 + 0x10,param_2 + 1,auStack_70,auStack_80,auStack_90);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_70);
  return;
}

