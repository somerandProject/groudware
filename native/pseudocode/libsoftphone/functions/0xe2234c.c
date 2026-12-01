// rea decompile_all
// name: FUN_00e2234c
// address: 0xe2234c
// body: available
// range: 0xe2234c-0xe224ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e2249c) */
/* WARNING: Removing unreachable block (ram,0x00e224b4) */

void FUN_00e2234c(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  int local_38;
  long local_18;
  
  if (*param_2 != 0 || param_2[4] != 0) {
    local_48 = 7;
    local_50 = "Headers";
    lVar2 = FUN_0081a9b4(param_1 + 0x10,&local_50);
    local_58 = 0xc;
    local_60 = "Warning-List";
    lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_60);
    local_38 = 7;
    local_40 = "Warning";
    local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e223d4 to 00e223df has its CatchHandler @ 00e22538 */
    lVar2 = FUN_0122afdc(lVar2 + 0x10,&local_18);
    iVar1 = *param_2;
    local_38 = 4;
    local_40 = "code";
                    /* try { // try from 00e223fc to 00e2240f has its CatchHandler @ 00e2253c */
    uVar3 = FUN_008ad5b4(lVar2 + 0x20,&local_40);
    FUN_0121e980(uVar3,iVar1);
    local_40 = "";
    if (*(char **)(param_2 + 2) != (char *)0x0) {
      local_40 = *(char **)(param_2 + 2);
    }
    local_38 = param_2[4];
                    /* try { // try from 00e22430 to 00e22437 has its CatchHandler @ 00e22534 */
    uVar3 = FUN_0121b4a8(&local_40);
    local_40 = "phrase";
    local_38 = 6;
                    /* try { // try from 00e22450 to 00e2245b has its CatchHandler @ 00e22500 */
    lVar2 = FUN_008ad5b4(lVar2 + 0x20,&local_40);
    lVar4 = *(long *)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = uVar3;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_18 + -4) != 0) {
      pvVar5 = (void *)(local_18 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  return;
}

