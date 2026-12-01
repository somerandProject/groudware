// rea decompile_all
// name: FUN_00a00abc
// address: 0xa00abc
// body: available
// range: 0xa00abc-0xa00bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a00abc(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_0122ad9c(*param_1 + (long)(int)param_2 * 0x10,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_0122ad9c(auStack_50,param_4);
    lVar7 = *param_1 + (long)(int)param_1[1] * 0x10;
                    /* try { // try from 00a00b20 to 00a00b23 has its CatchHandler @ 00a00bdc */
    FUN_0122ad9c(lVar7,lVar7 + -0x10);
    lVar7 = param_1[1];
    iVar1 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar7 + ~param_2;
      iVar1 = iVar1 - (int)((long)(int)param_2 + 1);
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a00b64 to 00a00b67 has its CatchHandler @ 00a00bd8 */
      FUN_00a00bf0(*param_1 + ((long)(int)param_2 + 1) * 0x10,*param_1 + (long)(int)param_2 * 0x10,
                   iVar2);
    }
    lVar7 = *param_1;
                    /* try { // try from 00a00b74 to 00a00b7f has its CatchHandler @ 00a00bdc */
    FUN_0122ad9c(&local_40,auStack_50);
    puVar3 = (undefined8 *)(lVar7 + (long)(int)param_2 * 0x10);
    uVar6 = *puVar3;
    *puVar3 = local_40;
    uVar4 = *(undefined4 *)(puVar3 + 1);
    *(undefined4 *)(puVar3 + 1) = local_38;
    uVar5 = *(undefined4 *)((long)puVar3 + 0xc);
    *(undefined4 *)((long)puVar3 + 0xc) = local_34;
    local_40 = uVar6;
    local_38 = uVar4;
    local_34 = uVar5;
    thunk_FUN_0122acec(&local_40);
    thunk_FUN_0122acec(auStack_50);
  }
  return;
}

