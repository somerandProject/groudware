// rea decompile_all
// name: FUN_0080782c
// address: 0x80782c
// body: available
// range: 0x80782c-0x8079eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080782c(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5,long *param_6,long *param_7)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 *local_140;
  undefined4 local_138;
  undefined **local_130;
  undefined **ppuStack_128;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  undefined **local_100 [5];
  undefined **local_d8;
  undefined8 uStack_d0;
  undefined **local_c8;
  long local_c0;
  long alStack_b8 [5];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  FUN_00806e38(alStack_b8,param_2);
  plVar1 = (long *)((long)alStack_b8 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  uStack_d0 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_c0 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  local_d8 = (undefined **)&DAT_013a97e0;
  if (local_c0 != 0) {
    *(int *)(local_c0 + 4) = *(int *)(local_c0 + 4) + 1;
  }
  local_c8 = &PTR_FUN_013a97c0;
                    /* try { // try from 008078cc to 008078e3 has its CatchHandler @ 00807a18 */
  FUN_012a0f98(local_100,&PTR_PTR_013a9fd0,param_6);
  local_100[0] = &PTR_LAB_013a9f90;
  local_d8 = &PTR_LAB_013a9fb8;
  local_118 = *(undefined8 *)((long)param_7 + *(long *)(*param_7 + -0x18) + 8);
  local_108 = *(long *)((long)param_7 + *(long *)(*param_7 + -0x18) + 0x18);
  if (local_108 != 0) {
    *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
  }
  local_110 = &PTR_FUN_013a97c0;
  local_130 = &PTR_LAB_013b3210;
  ppuStack_128 = &PTR_LAB_013b3240;
  local_120 = &PTR_LAB_013b3268;
                    /* try { // try from 0080794c to 0080796b has its CatchHandler @ 00807a00 */
  (*param_3)(&local_70,plVar1,param_5,local_100,&local_130);
  local_120 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_110);
  local_d8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c8);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  local_140 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_140 = local_70;
  }
  local_138 = local_68;
                    /* try { // try from 008079b8 to 008079bf has its CatchHandler @ 008079ec */
  uVar2 = FUN_00657454(&local_140);
  *param_1 = uVar2;
  FUN_0121c4d4(&local_70);
  return;
}

