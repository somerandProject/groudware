// rea decompile_all
// name: FUN_00653734
// address: 0x653734
// body: available
// range: 0x653734-0x653ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00653734(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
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
  
  FUN_006522f0(&local_c0,&DAT_014228c8);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_b8;
  param_1[0xc] = local_a8;
  if (local_a8 != (undefined8 *)0x0) {
    *(int *)((long)local_a8 + 4) = *(int *)((long)local_a8 + 4) + 1;
  }
  local_c0 = (undefined **)&DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_b0);
  *param_1 = &PTR_LAB_013aa0b0;
  puVar3 = param_1 + 9;
  *puVar3 = &PTR_LAB_013aa0d8;
  param_1[1] = puVar3;
  param_1[2] = &DAT_01422918;
  param_1[3] = puVar3;
  param_1[5] = puVar3;
  param_1[4] = &DAT_01422960;
  param_1[7] = puVar3;
  param_1[6] = &DAT_014229a8;
  param_1[8] = &DAT_014229f0;
  local_88 = *(undefined4 *)(param_2 + 1);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00653838 to 00653843 has its CatchHandler @ 00653b64 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00653850 to 0065385f has its CatchHandler @ 00653b3c */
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
                    /* try { // try from 006538b4 to 006538c3 has its CatchHandler @ 00653b24 */
  FUN_00653c44(param_1 + 1,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  local_88 = *(undefined4 *)(param_2 + 3);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_2[2];
  }
                    /* try { // try from 006538f0 to 006538fb has its CatchHandler @ 00653b1c */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00653908 to 00653917 has its CatchHandler @ 00653b18 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_a8 = &DAT_014a30c8;
  local_98 = local_78;
  local_80 = &PTR_FUN_013a9c00;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0065395c to 0065396b has its CatchHandler @ 00653b08 */
  FUN_00653c44(param_1 + 3,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  local_88 = *(undefined4 *)(param_2 + 5);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
    local_90 = (undefined4 *)param_2[4];
  }
                    /* try { // try from 00653990 to 0065399b has its CatchHandler @ 00653b00 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 006539a8 to 006539b7 has its CatchHandler @ 00653afc */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_a8 = &DAT_014a30c8;
  local_98 = local_78;
  local_80 = &PTR_FUN_013a9c00;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006539fc to 00653a0b has its CatchHandler @ 00653af0 */
  FUN_00653c44(param_1 + 5,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  puVar2 = (undefined4 *)param_2[6];
  local_90 = &DAT_002bc31a;
  if (puVar2 != (undefined4 *)0x0) {
    local_90 = puVar2;
  }
  local_88 = puVar2[-1];
                    /* try { // try from 00653a30 to 00653a3b has its CatchHandler @ 00653ae8 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00653a48 to 00653a57 has its CatchHandler @ 00653ae4 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_a8 = &DAT_014a30c8;
  local_98 = local_78;
  local_80 = &PTR_FUN_013a9c00;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_c0 = &PTR_LAB_013a9b88;
  local_b8 = &PTR_LAB_013a9bb8;
  local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00653a9c to 00653aab has its CatchHandler @ 00653ad8 */
  FUN_00653c44(param_1 + 7,&local_c0);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  return;
}

