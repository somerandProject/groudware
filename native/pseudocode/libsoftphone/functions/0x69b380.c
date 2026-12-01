// rea decompile_all
// name: FUN_0069b380
// address: 0x69b380
// body: available
// range: 0x69b380-0x69b607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069b380(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined **local_c0;
  undefined **local_b8;
  undefined **local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_006522f0(&local_c0,&DAT_0142cdb0);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = local_b8;
  param_1[0xe] = local_a8;
  if (local_a8 != (undefined8 *)0x0) {
    *(int *)((long)local_a8 + 4) = *(int *)((long)local_a8 + 4) + 1;
  }
  local_c0 = (undefined **)&DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_b0);
  *param_1 = &PTR_LAB_013af160;
  puVar2 = param_1 + 0xb;
  *puVar2 = &PTR_LAB_013af188;
  param_1[1] = puVar2;
  param_1[2] = &DAT_0142ce00;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[4] = &DAT_0142ce40;
  param_1[7] = puVar2;
  param_1[9] = puVar2;
  param_1[6] = &DAT_0142ce80;
  param_1[8] = &DAT_0142cec0;
  param_1[10] = &DAT_0142cf08;
                    /* try { // try from 0069b47c to 0069b497 has its CatchHandler @ 0069b640 */
  FUN_006892a0(*param_2);
  FUN_006892a0(param_2[1],param_1 + 3);
  FUN_006892a0(param_2[2],param_1 + 5);
  local_88 = *(undefined4 *)(param_2 + 4);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_2[3];
  }
                    /* try { // try from 0069b4b8 to 0069b4c3 has its CatchHandler @ 0069b63c */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 0069b4d0 to 0069b4df has its CatchHandler @ 0069b62c */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_80 = &PTR_FUN_013a9c00;
  local_a8 = &DAT_014a30c8;
  local_98 = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0069b534 to 0069b543 has its CatchHandler @ 0069b61c */
  FUN_00653c44(param_1 + 7,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  local_88 = *(undefined4 *)(param_2 + 6);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_2[5] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_2[5];
  }
                    /* try { // try from 0069b568 to 0069b573 has its CatchHandler @ 0069b618 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 0069b580 to 0069b58f has its CatchHandler @ 0069b614 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_80 = &PTR_FUN_013a9c00;
  local_a8 = &DAT_014a30c8;
  local_98 = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0069b5cc to 0069b5db has its CatchHandler @ 0069b608 */
  FUN_00653c44(param_1 + 9,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  return;
}

