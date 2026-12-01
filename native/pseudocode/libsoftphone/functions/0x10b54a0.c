// rea decompile_all
// name: FUN_010b54a0
// address: 0x10b54a0
// body: available
// range: 0x10b54a0-0x10b55d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b54a0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined4 local_48;
  
  if (*(int *)(param_1 + 8) != 7) {
    local_50 = *param_6;
    local_48 = *(undefined4 *)(param_6 + 1);
    FUN_0121c414(auStack_90,&local_50);
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = 0;
    local_80 = param_2;
    uStack_78 = param_3;
    local_70 = param_4;
    uStack_68 = param_5;
    FUN_0121c688(&local_60,auStack_90);
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 == *(int *)(param_1 + 0x6c)) {
                    /* try { // try from 010b5534 to 010b5547 has its CatchHandler @ 010b55d8 */
      FUN_00d236cc(param_1 + 0x60,(long)iVar1,0,&local_80);
    }
    else {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)iVar1 * 0x30);
      puVar2[1] = uStack_78;
      *puVar2 = local_80;
      puVar2[3] = uStack_68;
      puVar2[2] = local_70;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_60);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    }
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(auStack_90);
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_011020ac((long *)(param_1 + 0x10),param_1 + 0x60);
    }
    FUN_010b5b18(param_1,7);
  }
  return;
}

