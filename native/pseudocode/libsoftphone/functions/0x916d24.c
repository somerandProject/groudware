// rea decompile_all
// name: FUN_00916d24
// address: 0x916d24
// body: available
// range: 0x916d24-0x916e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00916d24(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 0xd;
  local_60 = "customHeaders";
  piVar2 = (int *)FUN_0073a84c(param_1 + 0x10,&local_60);
  if (*piVar2 != 3) {
    if (*piVar2 - 1U < 3) {
      FUN_01096c14(piVar2);
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    *piVar2 = 3;
  }
  if ((int)param_2[1] != 0) {
    lVar4 = (long)(int)param_2[1] * 0x28;
    puVar5 = (undefined8 *)(*param_2 + 0x18);
    do {
      puVar1 = puVar5;
      if (*(int *)(puVar5 + -1) != 1) {
        puVar1 = &DAT_0148bc10;
      }
      piVar3 = (int *)FUN_009018c4(piVar2 + 2,puVar5 + -3);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      FUN_0121cbc8(piVar3 + 2,puVar1,0,0x7fffffff);
      lVar4 = lVar4 + -0x28;
      puVar5 = puVar5 + 5;
    } while (lVar4 != 0);
  }
  return;
}

