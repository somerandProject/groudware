// rea decompile_all
// name: FUN_00b50968
// address: 0xb50968
// body: available
// range: 0xb50968-0xb50b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b50968(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  
  local_40 = (undefined4 *)*param_4;
  *(undefined4 *)(param_1 + 1) = 0;
  local_38 = *(undefined4 *)(param_4 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00b509a0 to 00b509ab has its CatchHandler @ 00b50b28 */
  FUN_0121c414(auStack_60,&local_40);
  local_38 = 4;
  local_40 = (undefined4 *)&DAT_002c9c77;
                    /* try { // try from 00b509c0 to 00b509cb has its CatchHandler @ 00b50b1c */
  FUN_0121d03c(auStack_60,&local_40);
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  uStack_68 = param_3[1];
  local_70 = *param_3;
                    /* try { // try from 00b50a0c to 00b50a83 has its CatchHandler @ 00b50b30 */
  lVar2 = FUN_009cd33c(*(undefined8 *)(DAT_014693a0 + 0x128),&local_70);
  if (lVar2 != 0) {
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
    uVar1 = FUN_0122bc3c((long *)(lVar2 + 0x10),&local_40,0xffffffff);
    if (((int)uVar1 < 0) ||
       (lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + (ulong)uVar1 * 8), lVar2 == 0)) {
      lVar2 = FUN_0122c33c();
    }
    puVar4 = *(undefined4 **)(lVar2 + 8);
    local_40 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_40 = puVar4;
    }
    local_38 = puVar4[-1];
    FUN_0121cc9c(param_1,&local_40);
  }
  if (*(int *)(param_1 + 1) == 0) {
    local_80 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_80 = local_50;
    }
    plVar3 = (long *)(*(long *)(DAT_014693a0 + 0x128) + 0x60);
    local_78 = local_48;
                    /* try { // try from 00b50abc to 00b50afb has its CatchHandler @ 00b50b18 */
    plVar3 = (long *)(**(code **)(*plVar3 + 0x10))(plVar3,&local_80);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(&local_90);
      local_38 = local_88;
      local_40 = local_90;
      local_90 = (undefined4 *)0x0;
      local_88 = 0;
      FUN_0121cc9c(param_1,&local_40);
    }
  }
  FUN_0121c4d4(&local_50);
  return;
}

