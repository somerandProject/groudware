// rea decompile_all
// name: FUN_01051b50
// address: 0x1051b50
// body: available
// range: 0x1051b50-0x1051c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_01051b50(ulong *param_1,ulong param_2,ulong param_3,ulong param_4,long *param_5,
            undefined8 *param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulong local_68;
  
  iVar3 = (int)param_5[1];
  if (iVar3 == 0) {
    return 0;
  }
  pcVar4 = (char *)*param_5;
  if (*pcVar4 != '+') {
    if (*pcVar4 != '-') goto LAB_01051bcc;
    param_3 = 0;
    param_2 = 0;
  }
  iVar3 = iVar3 + -1;
  pcVar4 = pcVar4 + 1;
  *(int *)(param_5 + 1) = iVar3;
  *param_5 = (long)pcVar4;
  if (iVar3 == 0) {
    return 0;
  }
LAB_01051bcc:
  local_68 = 0;
  uVar1 = FUN_01071584(&local_68,param_4,*pcVar4);
  if ((uVar1 & 1) != 0) {
    uVar1 = 0;
    if (param_4 != 0) {
      uVar1 = param_3 / param_4;
    }
    uVar5 = 0;
    do {
      iVar3 = iVar3 + -1;
      pcVar4 = pcVar4 + 1;
      if (param_3 < local_68 || uVar1 < uVar5) {
        return 0;
      }
      if (param_3 - local_68 < uVar5 * param_4) {
        return 0;
      }
      uVar5 = uVar5 * param_4 + local_68;
    } while ((iVar3 != 0) && (uVar2 = FUN_01071584(&local_68,param_4,*pcVar4), (uVar2 & 1) != 0));
    if (param_2 <= uVar5) {
      if (param_6 != (undefined8 *)0x0) {
        *(int *)(param_6 + 1) = iVar3;
        *param_6 = pcVar4;
      }
      *param_1 = uVar5;
      return 1;
    }
  }
  return 0;
}

