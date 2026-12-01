// rea decompile_all
// name: FUN_0066d2c4
// address: 0x66d2c4
// body: available
// range: 0x66d2c4-0x66d50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066d2c4(undefined8 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined **local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined8 *local_c0;
  undefined1 auStack_b0 [8];
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined4 local_58;
  long *local_38;
  
  FUN_006522f0(&local_e0,&DAT_014248c0);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_d8;
  param_1[0xc] = local_c8;
  if (local_c8 != 0) {
    *(int *)(local_c8 + 4) = *(int *)(local_c8 + 4) + 1;
  }
  local_e0 = (undefined **)&DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_d0);
  *param_1 = &PTR_LAB_013ab680;
  puVar4 = param_1 + 9;
  *puVar4 = &PTR_LAB_013ab6a8;
  param_1[1] = puVar4;
  param_1[2] = &DAT_01424910;
  param_1[3] = puVar4;
  param_1[5] = puVar4;
  param_1[4] = &DAT_01424950;
  param_1[7] = puVar4;
  param_1[6] = &DAT_01424990;
  param_1[8] = &DAT_014249d8;
                    /* try { // try from 0066d3a8 to 0066d3b7 has its CatchHandler @ 0066d538 */
  FUN_0065444c(param_1 + 1,*param_2);
  FUN_0065444c(param_1 + 3,param_2[1]);
  local_58 = *(undefined4 *)(param_2 + 0x10);
  local_60 = &PTR_LAB_013aabb8;
                    /* try { // try from 0066d3cc to 0066d3d7 has its CatchHandler @ 0066d530 */
  FUN_0065e208(&local_e0,&local_60);
                    /* try { // try from 0066d3d8 to 0066d3e7 has its CatchHandler @ 0066d520 */
  FUN_0066dac4(param_1 + 5,&local_e0);
  FUN_012c2f94(&local_e0,&PTR_PTR_013aaa08);
  local_c0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_b0);
  local_e0 = &PTR_FUN_013a97c0;
  local_d8 = 0;
                    /* try { // try from 0066d40c to 0066d417 has its CatchHandler @ 0066d514 */
  FUN_0066d0b4(auStack_88,*(undefined4 *)(param_2 + 0x20),&local_e0);
  FUN_0126cb58(&local_e0);
  if (0 < *(int *)(param_2 + 0x20)) {
    uVar5 = 0;
    do {
      local_38 = *(long **)(*(long *)(param_2 + 0x18) + uVar5 * 8);
      if (local_38 != (long *)0x0) {
        *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
      }
                    /* try { // try from 0066d468 to 0066d473 has its CatchHandler @ 0066d558 */
      FUN_006b6058(&local_e0,&local_38);
                    /* try { // try from 0066d474 to 0066d483 has its CatchHandler @ 0066d544 */
      FUN_0066d1c8(auStack_88,uVar5 & 0xffffffff,&local_e0);
      local_a8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_98);
      plVar3 = local_38;
      if (local_38 != (long *)0x0) {
        if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 0066d4a8 to 0066d4af has its CatchHandler @ 0066d540 */
          FUN_0096ea60(local_38);
        }
        iVar1 = *(int *)((long)plVar3 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar3 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)*(int *)(param_2 + 0x20));
  }
                    /* try { // try from 0066d4d4 to 0066d4e3 has its CatchHandler @ 0066d50c */
  FUN_0066dcf0(param_1 + 7,auStack_88);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  return;
}

