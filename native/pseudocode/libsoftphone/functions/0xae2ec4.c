// rea decompile_all
// name: FUN_00ae2ec4
// address: 0xae2ec4
// body: available
// range: 0xae2ec4-0xae304b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae2ec4(undefined8 *param_1,long param_2,long *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  long *local_28;
  
  puVar5 = *(undefined4 **)(*param_3 + 0x58);
  local_48 = *(undefined4 *)(*param_3 + 0x60);
  local_50 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_50 = puVar5;
  }
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00ae2f20 to 00ae2f57 has its CatchHandler @ 00ae3078 */
  iVar2 = FUN_00805740((long *)(param_2 + 1000),auStack_60);
  if ((iVar2 == *(int *)(param_2 + 0x3f0)) ||
     (plVar3 = *(long **)(*(long *)(param_2 + 1000) + (long)iVar2 * 0x18 + 0x10),
     plVar3 == (long *)0x0)) {
    FUN_0121c4d4(auStack_60);
  }
  else {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x70))();
    FUN_0121c4d4(auStack_60);
    if (plVar3 != (long *)0x0) {
      local_28 = (long *)*param_3;
      if (local_28 != (long *)0x0) {
        *(int *)((long)local_28 + 0xa4) = *(int *)((long)local_28 + 0xa4) + 1;
      }
      plVar4 = *(long **)(param_4 + 0x28);
      uStack_70 = 0;
      local_68 = (long *)0x0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      local_71 = 0;
      uStack_80 = 0;
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 00ae2fa0 to 00ae2fa7 has its CatchHandler @ 00ae3054 */
        local_68 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_90);
      }
                    /* try { // try from 00ae2fb4 to 00ae2fc7 has its CatchHandler @ 00ae305c */
      (**(code **)(*plVar3 + 0x18))(param_1,plVar3,&local_28,&local_90);
      if (local_68 != (long *)0x0) {
                    /* try { // try from 00ae2fd8 to 00ae2fdf has its CatchHandler @ 00ae3050 */
        (**(code **)(*local_68 + 0x18))(local_68,&local_90);
        local_68 = (long *)0x0;
      }
      plVar3 = local_28;
      if (local_28 == (long *)0x0) {
        return;
      }
      if ((int)local_28[0x14] - 1U < 2) {
                    /* try { // try from 00ae2ffc to 00ae3003 has its CatchHandler @ 00ae304c */
        FUN_0096ea60(local_28);
      }
      iVar2 = *(int *)((long)plVar3 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
        return;
      }
      return;
    }
  }
  *param_1 = 0;
  return;
}

