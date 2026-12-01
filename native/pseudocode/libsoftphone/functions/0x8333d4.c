// rea decompile_all
// name: FUN_008333d4
// address: 0x8333d4
// body: available
// range: 0x8333d4-0x833633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008333d4(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [24];
  undefined8 *local_160;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [24];
  undefined8 *local_128;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [24];
  undefined8 *local_f0;
  undefined1 auStack_e0 [16];
  undefined **local_d0;
  undefined8 local_c8;
  undefined7 uStack_c0;
  undefined1 local_b9;
  undefined7 uStack_b8;
  bool local_b1;
  undefined **local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  long local_98;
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
  pvVar4 = *(void **)(param_1 + 8);
  *(long *)(param_1 + 8) = local_78;
  if ((pvVar4 != (void *)0x0) &&
     (iVar2 = *(int *)((long)pvVar4 + 4) + -1, *(int *)((long)pvVar4 + 4) = iVar2, iVar2 == 0)) {
    FUN_01278a24(pvVar4);
    operator_delete(pvVar4);
  }
  uVar3 = 0;
  if (local_78 != 0) {
    uVar3 = *(undefined8 *)(local_78 + 8);
  }
  *param_2 = uVar3;
  FUN_0126cb58(auStack_80);
  FUN_0121c350(auStack_90,param_4,0,0x7fffffff);
  local_a8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_98 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_98 != 0) {
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
  }
  local_c8 = 0;
  uStack_c0 = 0;
  local_b9 = 0;
  uStack_b8 = 0;
  local_a0 = &PTR_FUN_013a97c0;
  local_b0 = &PTR_FUN_013c2c90;
  local_d0 = &PTR_FUN_013c2c68;
  local_b1 = true;
  bVar1 = *(char *)((long)param_5 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 00833520 to 0083352b has its CatchHandler @ 00833634 */
    FUN_0121c350(&local_c8,param_5 + 1,0,0x7fffffff);
  }
  local_b1 = !bVar1;
  local_d0 = &PTR_FUN_013c2be8;
  local_b0 = &PTR_LAB_013c2c10;
                    /* try { // try from 00833548 to 00833553 has its CatchHandler @ 008336e8 */
  FUN_006eb940(auStack_108,param_6);
                    /* try { // try from 00833554 to 0083355f has its CatchHandler @ 008336b0 */
  FUN_006eb940(auStack_140,param_7);
                    /* try { // try from 00833560 to 0083356b has its CatchHandler @ 0083368c */
  FUN_006eb940(auStack_178,param_8);
                    /* try { // try from 00833570 to 0083357f has its CatchHandler @ 00833668 */
  FUN_0121c350(auStack_188,param_9,0,0x7fffffff);
                    /* try { // try from 00833584 to 008335b3 has its CatchHandler @ 00833658 */
  FUN_008336f0(param_1 + 0x10,param_2 + 1,auStack_90,&local_d0,auStack_108,auStack_140,auStack_178,
               auStack_188);
  FUN_0121c4d4(auStack_188);
  local_160 = &DAT_013a97e0;
  FUN_0126cb58(auStack_150);
  local_128 = &DAT_013a97e0;
  FUN_0126cb58(auStack_118);
  local_f0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_e0);
  FUN_012c2f94(&local_d0,&PTR_PTR_013c2c28);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  FUN_0121c4d4(auStack_90);
  return;
}

