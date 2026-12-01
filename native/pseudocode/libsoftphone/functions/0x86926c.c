// rea decompile_all
// name: FUN_0086926c
// address: 0x86926c
// body: available
// range: 0x86926c-0x8694cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086926c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long *param_7,long *param_8,long *param_9)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined **local_128;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  undefined **local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  long local_e0;
  undefined **local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  long local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  local_70 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_70 = (undefined4 *)*param_3;
  }
  local_68 = *(undefined4 *)(param_3 + 1);
  FUN_0064f864(auStack_80,&local_70);
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_78;
  if ((pvVar3 != (void *)0x0) &&
     (iVar1 = *(int *)((long)pvVar3 + 4) + -1, *(int *)((long)pvVar3 + 4) = iVar1, iVar1 == 0)) {
    FUN_01278a24(pvVar3);
    operator_delete(pvVar3);
  }
  uVar2 = 0;
  if (local_78 != 0) {
    uVar2 = *(undefined8 *)(local_78 + 8);
  }
  *param_2 = uVar2;
  FUN_0126cb58(auStack_80);
  FUN_0121c350(auStack_90,param_4,0,0x7fffffff);
                    /* try { // try from 00869340 to 00869353 has its CatchHandler @ 00869520 */
  FUN_0121c350(auStack_a0,param_5,0,0x7fffffff);
                    /* try { // try from 00869354 to 00869367 has its CatchHandler @ 00869510 */
  FUN_0121c350(auStack_b0,param_6,0,0x7fffffff);
  local_c8 = *(undefined8 *)((long)param_7 + *(long *)(*param_7 + -0x18) + 8);
  local_b8 = *(long *)((long)param_7 + *(long *)(*param_7 + -0x18) + 0x18);
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_d8 = &PTR_LAB_013c4ec8;
  local_d0 = &PTR_LAB_013c4ef0;
  local_f0 = *(undefined8 *)((long)param_8 + *(long *)(*param_8 + -0x18) + 8);
  local_e0 = *(long *)((long)param_8 + *(long *)(*param_8 + -0x18) + 0x18);
  if (local_e0 != 0) {
    *(int *)(local_e0 + 4) = *(int *)(local_e0 + 4) + 1;
  }
  local_e8 = &PTR_FUN_013a97c0;
  local_100 = &PTR_LAB_013c4ec8;
  local_f8 = &PTR_LAB_013c4ef0;
  local_118 = *(undefined8 *)((long)param_9 + *(long *)(*param_9 + -0x18) + 8);
  local_108 = *(long *)((long)param_9 + *(long *)(*param_9 + -0x18) + 0x18);
  if (local_108 != 0) {
    *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
  }
  local_110 = &PTR_FUN_013a97c0;
  local_128 = &PTR_LAB_013c4f30;
  local_120 = &PTR_LAB_013c4f58;
                    /* try { // try from 0086943c to 00869467 has its CatchHandler @ 008694d0 */
  FUN_00869534(param_1 + 0x10,param_2 + 1,auStack_90,auStack_a0,auStack_b0,&local_d8,&local_100,
               &local_128);
  local_120 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_110);
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e8);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_90);
  return;
}

