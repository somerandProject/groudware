// rea decompile_all
// name: FUN_00bf50ac
// address: 0xbf50ac
// body: available
// range: 0xbf50ac-0xbf5257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf50ac(long param_1,undefined8 param_2,long param_3,uint param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  long *local_50;
  uint local_48;
  undefined1 auStack_28 [8];
  
  plVar1 = (long *)(param_1 + 0x58);
  FUN_00bf74dc(plVar1);
  plVar4 = *(long **)(param_3 + 0x28);
  local_88 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  local_80 = param_2;
  if (plVar4 == (long *)0x0) {
    uStack_70 = 0;
    local_78 = 0;
    uStack_60 = 0;
    local_68 = 0;
    uStack_59 = 0;
    uStack_58 = 0;
    local_50 = (long *)0x0;
  }
  else {
    local_88 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_b0);
    local_50 = (long *)0x0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_60 = 0;
    local_68 = 0;
    uStack_59 = 0;
    uStack_58 = 0;
    if (local_88 != (long *)0x0) {
                    /* try { // try from 00bf5134 to 00bf5137 has its CatchHandler @ 00bf525c */
      local_50 = (long *)(**(code **)(*local_88 + 8))(local_88,&local_78);
    }
  }
  iVar3 = *(int *)(param_1 + 0x60);
  local_48 = ~param_4 & 1;
  if (iVar3 == *(int *)(param_1 + 100)) {
                    /* try { // try from 00bf5170 to 00bf517f has its CatchHandler @ 00bf5268 */
    FUN_00bf5c5c(plVar1,(long)iVar3,0,&local_80);
    plVar1 = (long *)0x0;
    if (local_50 != (long *)0x0) {
                    /* try { // try from 00bf5198 to 00bf519b has its CatchHandler @ 00bf5258 */
      (**(code **)(*local_50 + 0x18))(local_50,&local_78);
      local_50 = (long *)0x0;
      plVar1 = local_50;
    }
  }
  else {
    puVar2 = (undefined8 *)(*plVar1 + (long)iVar3 * 0x40);
    *puVar2 = local_80;
    puVar2[4] = 0;
    puVar2[3] = 0;
    *(undefined8 *)((long)puVar2 + 0x27) = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[6] = 0;
    if (local_50 != (long *)0x0) {
                    /* try { // try from 00bf51e8 to 00bf51eb has its CatchHandler @ 00bf5268 */
      uVar5 = (**(code **)(*local_50 + 0x10))();
      puVar2[6] = uVar5;
      local_50 = (long *)0x0;
    }
    *(uint *)(puVar2 + 7) = local_48;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    plVar1 = local_50;
  }
  local_50 = plVar1;
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00bf5218 to 00bf521f has its CatchHandler @ 00bf5264 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  local_80 = *(undefined8 *)(param_1 + 0x58);
  local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(param_1 + 0x60));
  FUN_00bf6290(&local_80,auStack_28);
  return;
}

