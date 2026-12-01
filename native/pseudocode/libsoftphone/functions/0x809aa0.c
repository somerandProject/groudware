// rea decompile_all
// name: FUN_00809aa0
// address: 0x809aa0
// body: available
// range: 0x809aa0-0x809c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00809aa0(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5,
                 undefined8 param_6)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined **local_d8 [5];
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  long local_98;
  long alStack_90 [5];
  undefined8 *local_68;
  undefined1 auStack_58 [16];
  undefined4 *local_48;
  
  FUN_00806e38(alStack_90,param_2);
  plVar1 = (long *)((long)alStack_90 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  uStack_a8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_98 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  local_b0 = (undefined **)&DAT_013a97e0;
  if (local_98 != 0) {
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
  }
  local_a0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00809b34 to 00809b4b has its CatchHandler @ 00809c48 */
  FUN_012a0f98(local_d8,&PTR_PTR_013a9fd0,param_5);
  local_d8[0] = &PTR_LAB_013a9f90;
  local_b0 = &PTR_LAB_013a9fb8;
                    /* try { // try from 00809b64 to 00809b7b has its CatchHandler @ 00809c44 */
  (*param_3)(&local_48,plVar1,local_d8,param_6);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  local_68 = &DAT_013a97e0;
  FUN_0126cb58(auStack_58);
  local_e8 = &DAT_002bc31a;
  if (local_48 != (undefined4 *)0x0) {
    local_e8 = local_48;
  }
  local_e0 = local_48[-1];
                    /* try { // try from 00809bbc to 00809bc3 has its CatchHandler @ 00809c0c */
  uVar3 = FUN_00657454(&local_e8);
  *param_1 = uVar3;
  if (local_48[-1] != 0) {
    iVar2 = FUN_013a0a00(0xffffffff,local_48 + -2);
    if (iVar2 == 1) {
      operator_delete__(local_48 + -2);
    }
  }
  return;
}

