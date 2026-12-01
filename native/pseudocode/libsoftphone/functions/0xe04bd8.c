// rea decompile_all
// name: FUN_00e04bd8
// address: 0xe04bd8
// body: available
// range: 0xe04bd8-0xe04d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e04bd8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar6 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x498) = "setStateError";
  *(uint *)(param_1 + 0x494) = uVar4 + 1;
  if (*(int *)(param_1 + 0x20) != 5) {
    FUN_0121c350(auStack_70,param_5,0,0x7fffffff);
    uStack_48 = param_4[1];
    local_50 = *param_4;
    local_40 = local_34;
    local_38 = 0;
    local_34[0] = 0;
    local_60 = param_2;
    uStack_58 = param_3;
    FUN_0121c688(&local_40,auStack_70);
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 00e04ce0 to 00e04cef has its CatchHandler @ 00e04d68 */
      FUN_00d236cc(param_1 + 0x10,(long)iVar1,0,&local_60);
    }
    else {
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 0x30);
      puVar5[1] = uStack_58;
      *puVar5 = local_60;
      puVar5[3] = uStack_48;
      puVar5[2] = local_50;
      *(undefined4 *)(puVar5 + 5) = 0;
      *(undefined1 *)((long)puVar5 + 0x2c) = 0;
      puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
      FUN_0121c688(puVar5 + 4,&local_40);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_70);
    FUN_00dffd90(param_1,5);
  }
  return;
}

