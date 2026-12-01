// rea decompile_all
// name: FUN_009bbd5c
// address: 0x9bbd5c
// body: available
// range: 0x9bbd5c-0x9bbf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bbd5c(long param_1,undefined8 param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  void *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  undefined8 *local_28;
  
  plVar5 = *(long **)(param_1 + 0x1e8);
  if (plVar5 != (long *)0x0) {
    uStack_50 = 0;
    local_48 = (long *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_51 = 0;
    uStack_60 = 0;
    local_48 = (long *)(**(code **)(*plVar5 + 8))(plVar5,&local_70);
    plVar5 = *(long **)(param_1 + 0x1e8);
    uStack_80 = 0;
    local_78 = 0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    uStack_88 = 0;
    local_81 = 0;
    uStack_90 = 0;
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 009bbdd0 to 009bbdd3 has its CatchHandler @ 009bbfbc */
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1c0);
      *(undefined8 *)(param_1 + 0x1e8) = 0;
    }
    if (*(int *)(param_1 + 0x278) == 1) {
                    /* try { // try from 009bbde8 to 009bbdef has its CatchHandler @ 009bbfb0 */
      uVar6 = FUN_009ae2a4(&local_b8,param_1 + 0x180);
                    /* try { // try from 009bbdf0 to 009bbdff has its CatchHandler @ 009bbfa0 */
      FUN_009ba918(&local_a0,uVar6,&local_b8,param_2);
      uVar3 = local_b0._4_4_;
      lVar7 = (long)(int)local_b0._4_4_;
      local_b0 = (ulong)local_b0._4_4_ << 0x20;
      if (uVar3 != 0) {
        memset(local_b8,0,lVar7 << 3);
      }
      if (local_b8 != (void *)0x0) {
        operator_delete__(local_b8);
      }
      local_b8 = (void *)0xffffffffffffffff;
      local_b0 = 0x3fffffff7fffffff;
                    /* try { // try from 009bbe3c to 009bbe43 has its CatchHandler @ 009bbf98 */
      local_28 = operator_new(0x10);
      *local_28 = 0;
      local_28[1] = 0;
      pvVar1 = (void *)0x0;
      if ((long)(int)uStack_98 != 0) {
        pvVar1 = local_a0;
      }
      pvVar2 = (void *)0x0;
      if ((int)uStack_98 != 0) {
        pvVar2 = (void *)((long)local_a0 + (long)(int)uStack_98 * 0x10);
      }
      for (; pvVar1 != pvVar2; pvVar1 = (void *)((long)pvVar1 + 0x10)) {
        lVar7 = *(long *)((long)pvVar1 + 8);
                    /* try { // try from 009bbe74 to 009bbe8f has its CatchHandler @ 009bbfcc */
        uVar6 = FUN_009acf04(local_28,pvVar1);
        FUN_0121cbc8(uVar6,lVar7 + 0x10,0,0x7fffffff);
      }
                    /* try { // try from 009bbeb4 to 009bbebf has its CatchHandler @ 009bbf78 */
      (**(code **)*local_48)(local_48,param_1,*(undefined4 *)(param_1 + 0x278),&local_28);
      puVar4 = local_28;
      if (local_28 != (undefined8 *)0x0) {
        FUN_009ad48c(local_28);
        operator_delete(puVar4);
      }
      FUN_009ad53c(&local_a0);
    }
    else {
      local_a8 = 0;
      local_a0 = (void *)0x0;
                    /* try { // try from 009bbf04 to 009bbf0f has its CatchHandler @ 009bbf60 */
      (**(code **)*local_48)(local_48,param_1,*(int *)(param_1 + 0x278),&local_a0);
      pvVar1 = local_a0;
      if (local_a0 != (void *)0x0) {
        FUN_009ad48c(local_a0);
        operator_delete(pvVar1);
      }
      local_a8 = 0xffffffffffffffff;
    }
    if (local_48 != (long *)0x0) {
                    /* try { // try from 009bbf40 to 009bbf47 has its CatchHandler @ 009bbfb8 */
      (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    }
  }
  return;
}

