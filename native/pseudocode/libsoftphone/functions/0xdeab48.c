// rea decompile_all
// name: FUN_00deab48
// address: 0xdeab48
// body: available
// range: 0xdeab48-0xdeacdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deab48(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_18;
  
  iVar1 = FUN_00dec744(param_1 + 3);
  if (iVar1 == *(int *)(param_1 + 4)) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = *(undefined4 **)(param_1[3] + (long)iVar1 * 0x10 + 8);
  }
  local_a0 = local_94;
  local_90 = local_84;
  local_80 = local_74;
  local_98 = 0;
  local_94[0] = 0;
  local_60 = local_54;
  local_50 = local_44;
  local_88 = 0;
  local_84[0] = 0;
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)*param_2;
  }
  local_a8 = *(undefined4 *)(param_2 + 1);
  local_78 = 0;
  local_74[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00deac10 to 00deac27 has its CatchHandler @ 00dead00 */
  uVar2 = FUN_00e201fc(*param_1,&local_a0,&local_b0);
  if ((uVar2 & 1) == 0) {
    *puVar4 = 3;
    FUN_00deaf78(param_1,param_2);
  }
  else {
    pvVar3 = operator_new(0x68);
                    /* try { // try from 00deac2c to 00deac37 has its CatchHandler @ 00deacf0 */
    FUN_00deba88(pvVar3,param_1,&local_a0);
                    /* try { // try from 00deac40 to 00deac4b has its CatchHandler @ 00deace0 */
    local_18 = pvVar3;
    FUN_00deb350(param_1 + 1,param_2,&local_18);
    pvVar3 = local_18;
    if (local_18 != (void *)0x0) {
      FUN_00dec3e4(local_18);
      operator_delete(pvVar3);
    }
    local_18 = (void *)0xffffffffffffffff;
                    /* try { // try from 00deac6c to 00deac8f has its CatchHandler @ 00dead00 */
    FUN_00deb58c(param_1,param_2);
  }
  FUN_008bf8bc(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_008bf8bc(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  return;
}

