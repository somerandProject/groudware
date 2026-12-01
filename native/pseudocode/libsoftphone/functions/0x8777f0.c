// rea decompile_all
// name: FUN_008777f0
// address: 0x8777f0
// body: available
// range: 0x8777f0-0x87799f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008777f0(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5,long param_6,long *param_7,undefined8 param_8)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined **local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  long local_c0;
  undefined1 auStack_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  long alStack_98 [5];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_00877eec(alStack_98,param_2);
  plVar1 = (long *)((long)alStack_98 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
                    /* try { // try from 00877844 to 0087785b has its CatchHandler @ 008779d8 */
  FUN_0121c350(auStack_b8,param_6,0,0x7fffffff);
                    /* try { // try from 00877864 to 0087786b has its CatchHandler @ 008779c8 */
  FUN_0078413c(&local_a8,param_6 + 0x10);
  local_d0 = *(undefined8 *)((long)param_7 + *(long *)(*param_7 + -0x18) + 8);
  local_c0 = *(long *)((long)param_7 + *(long *)(*param_7 + -0x18) + 0x18);
  if (local_c0 != 0) {
    *(int *)(local_c0 + 4) = *(int *)(local_c0 + 4) + 1;
  }
  local_c8 = &PTR_FUN_013a97c0;
  local_e0 = &PTR_LAB_013c59b8;
  local_d8 = &PTR_LAB_013c59e0;
                    /* try { // try from 008778bc to 008778d7 has its CatchHandler @ 008779a0 */
  (*param_3)(plVar1,param_5,auStack_b8,&local_e0,param_8);
  local_d8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c8);
  if ((int)local_a0 != 0) {
    iVar2 = (int)local_a0 + -1;
    local_a0 = CONCAT44(local_a0._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)(int)local_a0;
      local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
      local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_a0._4_4_ != 0) {
    memset(local_a8,0,(long)local_a0._4_4_ << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  local_a8 = (void *)0xffffffffffffffff;
  local_a0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_b8);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

