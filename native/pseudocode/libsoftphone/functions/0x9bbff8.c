// rea decompile_all
// name: FUN_009bbff8
// address: 0x9bbff8
// body: available
// range: 0x9bbff8-0x9bc1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bbff8(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  void *pvVar5;
  long lVar6;
  void *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  void *local_18;
  
  plVar3 = *(long **)(param_1 + 0x218);
  if (plVar3 != (long *)0x0) {
    uStack_40 = 0;
    local_38 = (long *)0x0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_41 = 0;
    uStack_50 = 0;
    local_38 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_60);
    plVar3 = *(long **)(param_1 + 0x218);
    uStack_70 = 0;
    local_68 = 0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    uStack_78 = 0;
    local_71 = 0;
    uStack_80 = 0;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 009bc068 to 009bc06b has its CatchHandler @ 009bc218 */
      (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x1f0);
      *(undefined8 *)(param_1 + 0x218) = 0;
    }
    if (*(int *)(param_1 + 0x278) == 1) {
                    /* try { // try from 009bc080 to 009bc087 has its CatchHandler @ 009bc20c */
      uVar4 = FUN_009ae2a4(&local_a8,param_1 + 0x170);
                    /* try { // try from 009bc088 to 009bc097 has its CatchHandler @ 009bc1fc */
      FUN_009ba918(&local_90,uVar4,&local_a8,param_2);
      uVar2 = local_a0._4_4_;
      lVar6 = (long)(int)local_a0._4_4_;
      local_a0 = (ulong)local_a0._4_4_ << 0x20;
      if (uVar2 != 0) {
        memset(local_a8,0,lVar6 << 3);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete__(local_a8);
      }
      uVar1 = *(undefined4 *)(param_1 + 0x278);
      local_a8 = (void *)0xffffffffffffffff;
      local_a0 = 0x3fffffff7fffffff;
                    /* try { // try from 009bc0d8 to 009bc0df has its CatchHandler @ 009bc1ec */
      pvVar5 = operator_new(0x10);
                    /* try { // try from 009bc0e4 to 009bc0eb has its CatchHandler @ 009bc1dc */
      FUN_009aea30(pvVar5,&local_90);
                    /* try { // try from 009bc100 to 009bc10f has its CatchHandler @ 009bc1c4 */
      local_18 = pvVar5;
      (**(code **)*local_38)(local_38,param_1,uVar1,&local_18);
      pvVar5 = local_18;
      if (local_18 != (void *)0x0) {
        FUN_009ad53c(local_18);
        operator_delete(pvVar5);
      }
      FUN_009ad53c(&local_90);
    }
    else {
      local_98 = 0;
      local_90 = (void *)0x0;
                    /* try { // try from 009bc154 to 009bc15f has its CatchHandler @ 009bc1ac */
      (**(code **)*local_38)(local_38,param_1,*(int *)(param_1 + 0x278),&local_90);
      pvVar5 = local_90;
      if (local_90 != (void *)0x0) {
        FUN_009ad53c(local_90);
        operator_delete(pvVar5);
      }
      local_98 = 0xffffffffffffffff;
    }
    if (local_38 != (long *)0x0) {
                    /* try { // try from 009bc190 to 009bc197 has its CatchHandler @ 009bc214 */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    }
  }
  return;
}

