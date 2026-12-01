// rea decompile_all
// name: FUN_00683ed8
// address: 0x683ed8
// body: available
// range: 0x683ed8-0x684067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00683ed8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined8 *local_88;
  undefined **local_80;
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  FUN_006522f0(&local_a0,&DAT_01428198);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_98;
  param_1[8] = local_88;
  if (local_88 != (undefined8 *)0x0) {
    *(int *)((long)local_88 + 4) = *(int *)((long)local_88 + 4) + 1;
  }
  local_a0 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_90);
  *param_1 = &PTR_LAB_013ad648;
  puVar2 = param_1 + 5;
  *puVar2 = &PTR_LAB_013ad670;
  param_1[1] = puVar2;
  param_1[2] = &DAT_014281e8;
  param_1[3] = puVar2;
  param_1[4] = &DAT_01428230;
  local_70 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 8) != (undefined4 *)0x0) {
    local_70 = *(undefined4 **)(param_2 + 8);
  }
  local_68 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 00683fac to 00683fb7 has its CatchHandler @ 00684090 */
  uVar1 = FUN_012cc900(&local_70);
  local_60 = &PTR_FUN_013a97c0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 00683fc4 to 00683fd3 has its CatchHandler @ 00684080 */
  FUN_0126c7c8(&local_60,uVar1,&local_50,3);
  local_60 = &PTR_FUN_013a9c00;
  local_88 = &DAT_014a30c8;
  local_78 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_a0 = &PTR_LAB_013a9b88;
  local_98 = &PTR_LAB_013a9bb8;
  local_90 = &PTR_LAB_013a9be0;
                    /* try { // try from 00684028 to 00684037 has its CatchHandler @ 0068406c */
  FUN_00653c44(param_1 + 1,&local_a0);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 00684048 to 0068404f has its CatchHandler @ 00684068 */
  FUN_00684174(*(undefined4 *)(param_2 + 0x18),param_1 + 3);
  return;
}

