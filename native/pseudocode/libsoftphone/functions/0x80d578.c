// rea decompile_all
// name: FUN_0080d578
// address: 0x80d578
// body: available
// range: 0x80d578-0x80d703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080d578(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5,long *param_6,uint param_7,uint param_8)

{
  long *plVar1;
  undefined8 uVar2;
  undefined **local_158 [5];
  undefined **local_130;
  undefined8 uStack_128;
  undefined **local_120;
  long local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  long lStack_100;
  undefined8 *local_f8;
  undefined1 auStack_e8 [16];
  long local_d8 [2];
  undefined1 auStack_c8 [72];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  
  FUN_0080d754(&lStack_100,param_2);
  plVar1 = (long *)((long)&lStack_100 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  local_110 = local_104;
  local_108 = 0;
  local_104[0] = 0;
  FUN_0121c688(&local_110,param_5);
  uStack_128 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_118 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  local_130 = (undefined **)&DAT_013a97e0;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  local_120 = &PTR_FUN_013a97c0;
                    /* try { // try from 0080d63c to 0080d653 has its CatchHandler @ 0080d71c */
  FUN_012a0f98(local_158,&PTR_PTR_013b1310,param_6);
  local_158[0] = &PTR_LAB_013b12d0;
  local_130 = &PTR_LAB_013b12f8;
                    /* try { // try from 0080d66c to 0080d68f has its CatchHandler @ 0080d718 */
  (*param_3)(local_d8,plVar1,&local_110,local_158,param_7 & 1,param_8 & 1);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  FUN_0121c4d4(&local_110);
  local_f8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_e8);
                    /* try { // try from 0080d6c8 to 0080d6cb has its CatchHandler @ 0080d704 */
  uVar2 = FUN_00652e7c(auStack_c8 + *(long *)(local_d8[0] + -0x18));
  *param_1 = uVar2;
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  return;
}

