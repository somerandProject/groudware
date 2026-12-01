// rea decompile_all
// name: FUN_0096b00c
// address: 0x96b00c
// body: available
// range: 0x96b00c-0x96b19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096b00c(undefined8 param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  int *piVar5;
  long local_58;
  char *local_50;
  int local_48;
  long local_28;
  
  FUN_0122ab08(param_1);
  lVar3 = *param_2;
  local_50 = "customHeaders";
  local_48 = 0xd;
                    /* try { // try from 0096b050 to 0096b057 has its CatchHandler @ 0096b19c */
  iVar2 = FUN_0070c664(lVar3 + 0x10,&local_50);
  piVar5 = &DAT_0148bbe8;
  if (iVar2 != *(int *)(lVar3 + 0x18)) {
    piVar5 = (int *)(*(long *)(lVar3 + 0x10) + (long)iVar2 * 0x28 + 0x10);
  }
  plVar1 = (long *)(piVar5 + 2);
  if (*piVar5 != 3) {
    plVar1 = &DAT_0148bc00;
  }
  if ((int)plVar1[1] != 0) {
    lVar3 = (long)(int)plVar1[1] * 0x28;
    piVar5 = (int *)(*plVar1 + 0x10);
    do {
      if (*piVar5 == 1) {
        local_48 = piVar5[-2];
        local_50 = "";
        if (*(char **)(piVar5 + -4) != (char *)0x0) {
          local_50 = *(char **)(piVar5 + -4);
        }
                    /* try { // try from 0096b0e8 to 0096b0ef has its CatchHandler @ 0096b208 */
        local_28 = FUN_0121b4a8(&local_50);
        local_48 = piVar5[4];
        local_50 = "";
        if (*(char **)(piVar5 + 2) != (char *)0x0) {
          local_50 = *(char **)(piVar5 + 2);
        }
                    /* try { // try from 0096b10c to 0096b113 has its CatchHandler @ 0096b1d4 */
        local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 0096b118 to 0096b127 has its CatchHandler @ 0096b1a0 */
        FUN_0122b29c(param_1,&local_28,&local_58);
        if (*(int *)(local_58 + -4) != 0) {
          pvVar4 = (void *)(local_58 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar2 == 1) {
            operator_delete__(pvVar4);
          }
        }
        if (*(int *)(local_28 + -4) != 0) {
          pvVar4 = (void *)(local_28 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar2 == 1) {
            operator_delete__(pvVar4);
          }
        }
      }
      piVar5 = piVar5 + 10;
      lVar3 = lVar3 + -0x28;
    } while (lVar3 != 0);
  }
  return;
}

