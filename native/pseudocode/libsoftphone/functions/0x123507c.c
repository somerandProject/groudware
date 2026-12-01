// rea decompile_all
// name: FUN_0123507c
// address: 0x123507c
// body: available
// range: 0x123507c-0x12351bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0123507c(undefined8 *param_1)

{
  char *__path;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  
  if (1 < *(int *)(param_1 + 3)) {
    local_50 = local_44;
    local_38 = *(undefined4 *)(param_1 + 1);
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      local_40 = (undefined4 *)*param_1;
    }
    local_48 = 0;
    local_44[0] = '\0';
                    /* try { // try from 012350d4 to 012350df has its CatchHandler @ 012351bc */
    FUN_0121d03c(&local_50,&local_40);
    if (*(int *)(param_1 + 3) != 1) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        if (uVar5 != 0) {
                    /* try { // try from 01235134 to 0123516f has its CatchHandler @ 012351c0 */
          FUN_0121d138(&local_50,0x2f,1);
        }
        puVar3 = *(undefined4 **)(param_1[2] + lVar4);
        local_58 = *(undefined4 *)((undefined8 *)(param_1[2] + lVar4) + 1);
        local_60 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_60 = puVar3;
        }
        FUN_0121d03c(&local_50,&local_60);
        __path = "";
        if (local_50 != (char *)0x0) {
          __path = local_50;
        }
        iVar1 = mkdir(__path,0x1ed);
        if (iVar1 != 0) {
          piVar2 = (int *)__errno();
          if (*piVar2 != 0x11) {
            if (*piVar2 == 0xd) {
              FUN_0121c4d4(&local_50);
              return 2;
            }
            FUN_0121c4d4(&local_50);
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x10;
      } while (uVar5 != *(int *)(param_1 + 3) - 1);
    }
    FUN_0121c4d4(&local_50);
  }
  return 0;
}

