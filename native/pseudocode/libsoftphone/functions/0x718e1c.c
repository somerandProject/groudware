// rea decompile_all
// name: FUN_00718e1c
// address: 0x718e1c
// body: available
// range: 0x718e1c-0x718f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00718e1c(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_006522f0(&local_70,&DAT_01439900);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_68;
  param_1[0xc] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_70 = &DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_60);
                    /* try { // try from 00718e8c to 00718e9f has its CatchHandler @ 00718fdc */
  FUN_012a0ee8(param_1,&PTR_PTR_013b69d0,0);
  *param_1 = &PTR_LAB_013b6990;
  puVar1 = param_1 + 9;
  *puVar1 = &PTR_LAB_013b69b8;
  param_1[5] = puVar1;
  param_1[6] = &DAT_01439950;
  param_1[7] = puVar1;
  param_1[8] = &DAT_01439990;
                    /* try { // try from 00718ee4 to 00718ee7 has its CatchHandler @ 00718fe0 */
  FUN_0067e170(param_1 + 5,*param_2);
                    /* try { // try from 00718eec to 00718ef3 has its CatchHandler @ 00718fd8 */
  FUN_0071a270(&local_70,param_2 + 1);
                    /* try { // try from 00718ef4 to 00718f03 has its CatchHandler @ 00718fc8 */
  FUN_00719a78(param_1 + 7,&local_70);
  FUN_012c2f94(&local_70,&PTR_PTR_013b6af0);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 00718f20 to 00718f27 has its CatchHandler @ 00718fe0 */
  puVar1 = operator_new(0x30);
  *(undefined8 *)((long)puVar1 + 0x1f) = 0;
  plVar2 = *(long **)(param_2 + 0xc);
  puVar1[5] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00718f4c to 00718f53 has its CatchHandler @ 00718f84 */
    uVar3 = (**(code **)(*plVar2 + 8))(plVar2,puVar1);
    puVar1[5] = uVar3;
  }
                    /* try { // try from 00718f5c to 00718f6f has its CatchHandler @ 00718fb8 */
  FUN_012a1420(param_1,puVar1,&LAB_00719ca4);
  return;
}

