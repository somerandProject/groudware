// rea decompile_all
// name: FUN_010b8fbc
// address: 0x10b8fbc
// body: available
// range: 0x10b8fbc-0x10b911b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b8fbc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  if (*(int *)((long)param_1 + 0xc) != 0) {
    FUN_0121c350(auStack_80,param_5,0,0x7fffffff);
    uStack_58 = param_4[1];
    local_60 = *param_4;
    local_50 = local_44;
    local_48 = 0;
    local_44[0] = 0;
    local_70 = param_2;
    uStack_68 = param_3;
    FUN_0121c688(&local_50,auStack_80);
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == *(int *)((long)param_1 + 0x24)) {
                    /* try { // try from 010b9044 to 010b9057 has its CatchHandler @ 010b911c */
      FUN_00d236cc(param_1 + 3,(long)iVar1,0,&local_70);
    }
    else {
      puVar2 = (undefined8 *)(param_1[3] + (long)iVar1 * 0x30);
      puVar2[1] = uStack_68;
      *puVar2 = local_70;
      puVar2[3] = uStack_58;
      puVar2[2] = local_60;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_50);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(auStack_80);
    if (*(int *)(param_1 + 5) != -1) {
      FUN_010ace60(*param_1,*(int *)(param_1 + 5),param_1 + 3);
    }
    if (*(int *)((long)param_1 + 0xc) != 0) {
      FUN_0109f158(param_1 + 9);
      FUN_0109f158(param_1 + 0xd);
      if (*(int *)(param_1 + 2) == 0) {
        *(undefined4 *)(param_1 + 2) = 2;
      }
      if (*(int *)((long)param_1 + 0xc) != 0) {
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        FUN_0109f05c(param_1 + 6);
      }
    }
  }
  return;
}

