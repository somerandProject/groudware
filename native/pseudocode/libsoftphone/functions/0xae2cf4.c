// rea decompile_all
// name: FUN_00ae2cf4
// address: 0xae2cf4
// body: available
// range: 0xae2cf4-0xae2e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae2cf4(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  
  puVar5 = *(undefined4 **)(*param_3 + 0x58);
  local_48 = *(undefined4 *)(*param_3 + 0x60);
  local_50 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_50 = puVar5;
  }
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00ae2d54 to 00ae2d8b has its CatchHandler @ 00ae2eb0 */
  iVar2 = FUN_00805740((long *)(param_2 + 1000),auStack_60);
  if ((iVar2 == *(int *)(param_2 + 0x3f0)) ||
     (plVar3 = *(long **)(*(long *)(param_2 + 1000) + (long)iVar2 * 0x18 + 0x10),
     plVar3 == (long *)0x0)) {
    FUN_0121c4d4(auStack_60);
  }
  else {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x78))();
    FUN_0121c4d4(auStack_60);
    if (plVar3 != (long *)0x0) {
      local_68 = (long *)*param_3;
      if (local_68 != (long *)0x0) {
        *(int *)((long)local_68 + 0xa4) = *(int *)((long)local_68 + 0xa4) + 1;
      }
      plVar4 = *(long **)(param_5 + 0x28);
      uStack_80 = 0;
      local_78 = (long *)0x0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_81 = 0;
      uStack_90 = 0;
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 00ae2dd4 to 00ae2ddb has its CatchHandler @ 00ae2e8c */
        local_78 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_a0);
      }
                    /* try { // try from 00ae2de8 to 00ae2dff has its CatchHandler @ 00ae2e94 */
      (**(code **)(*plVar3 + 0x20))(param_1,plVar3,&local_68,param_4,&local_a0);
      if (local_78 != (long *)0x0) {
                    /* try { // try from 00ae2e10 to 00ae2e17 has its CatchHandler @ 00ae2e88 */
        (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
        local_78 = (long *)0x0;
      }
      plVar3 = local_68;
      if (local_68 == (long *)0x0) {
        return;
      }
      if ((int)local_68[0x14] - 1U < 2) {
                    /* try { // try from 00ae2e34 to 00ae2e3b has its CatchHandler @ 00ae2e84 */
        FUN_0096ea60(local_68);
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

