// rea decompile_all
// name: FUN_00b01f34
// address: 0xb01f34
// body: available
// range: 0xb01f34-0xb020bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b01f34(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  undefined1 auStack_21f0 [248];
  undefined1 auStack_20f8 [24];
  undefined8 local_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20c0;
  undefined8 uStack_20b8;
  long *local_a0;
  undefined4 local_98;
  void *local_90;
  int local_88;
  long local_80;
  undefined8 local_78;
  void *local_70;
  int local_68;
  long *local_60;
  undefined8 local_58;
  
  (**(code **)(*param_1 + 0x20))(&local_90);
  iVar1 = (int)param_2[1];
                    /* try { // try from 00b01f70 to 00b01f7b has its CatchHandler @ 00b020e4 */
  FUN_0121cf68(param_2,iVar1 + 0x1c,0);
  pvVar3 = (void *)*param_2;
  lVar2 = param_2[1];
  plVar4 = (long *)((long)pvVar3 + (long)(int)lVar2 + -0xc);
  local_98 = 0xc;
                    /* try { // try from 00b01f98 to 00b01f9f has its CatchHandler @ 00b020e0 */
  local_a0 = plVar4;
  FUN_0120228c(&local_a0);
  local_70 = local_90;
  local_68 = local_88 - (int)local_90;
  FUN_01049c18(auStack_21f0,&local_70);
  local_80 = 0;
  local_78 = 0;
  local_58._0_4_ = 0x10;
  local_60 = &local_80;
  FUN_01049d24(auStack_21f0,&local_60);
  local_58._0_4_ = 0x10;
                    /* try { // try from 00b01ff0 to 00b01ffb has its CatchHandler @ 00b020d0 */
  local_60 = &local_80;
  FUN_0104e23c(auStack_20f8,&local_60);
  local_80 = (long)pvVar3 + (long)iVar1;
  local_58 = CONCAT44(local_58._4_4_,0xc);
  local_78 = CONCAT44(local_78._4_4_,((int)lVar2 - iVar1) + -0xc);
                    /* try { // try from 00b02028 to 00b02047 has its CatchHandler @ 00b020c0 */
  local_70 = pvVar3;
  local_68 = iVar1;
  local_60 = plVar4;
  FUN_00b039e0(auStack_21f0,&local_60,&local_70,&local_80,0,0);
  lVar2 = 0x2050;
  do {
    local_60 = (long *)0x0;
    local_58 = 0;
    FUN_00b02848(auStack_21f0 + lVar2,&local_60,0x10);
    lVar2 = lVar2 + -0x100;
  } while (lVar2 != 0x50);
  local_20c0 = 0;
  uStack_20b8 = 0;
  local_20e0 = 0;
  uStack_20d8 = 0;
  FUN_01049bec(auStack_21f0);
  local_88 = local_88 - (int)local_90;
  if (local_88 != 0) {
    memset(local_90,0,(long)local_88);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

