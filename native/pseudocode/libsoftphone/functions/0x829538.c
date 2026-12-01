// rea decompile_all
// name: FUN_00829538
// address: 0x829538
// body: available
// range: 0x829538-0x8296db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00829538(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  long local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_3;
  }
  local_58 = *(undefined4 *)(param_3 + 1);
  FUN_0064f864(auStack_70,&local_60);
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_68;
  if ((pvVar3 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
  }
  uVar2 = 0;
  if (local_68 != 0) {
    uVar2 = *(undefined8 *)(local_68 + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(auStack_70);
  FUN_0121c350(auStack_80,param_4,0,0x7fffffff);
                    /* try { // try from 00829608 to 0082961b has its CatchHandler @ 00829738 */
  FUN_0121c350(auStack_90,param_5,0,0x7fffffff);
                    /* try { // try from 0082961c to 0082962f has its CatchHandler @ 0082971c */
  FUN_0121c350(auStack_a0,param_6,0,0x7fffffff);
                    /* try { // try from 00829630 to 00829643 has its CatchHandler @ 0082970c */
  FUN_0121c350(auStack_b0,param_7,0,0x7fffffff);
                    /* try { // try from 00829644 to 00829657 has its CatchHandler @ 008296fc */
  FUN_0121c350(auStack_c0,param_8,0,0x7fffffff);
                    /* try { // try from 0082965c to 0082966b has its CatchHandler @ 008296ec */
  FUN_0121c350(auStack_d0,param_9,0,0x7fffffff);
                    /* try { // try from 00829670 to 0082968f has its CatchHandler @ 008296dc */
  FUN_00829790(param_1 + 0x10,param_2 + 1,auStack_80,auStack_90,auStack_a0,auStack_b0,auStack_c0,
               auStack_d0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_80);
  return;
}

