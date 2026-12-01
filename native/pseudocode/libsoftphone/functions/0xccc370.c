// rea decompile_all
// name: FUN_00ccc370
// address: 0xccc370
// body: available
// range: 0xccc370-0xccc543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccc370(long param_1,long *param_2)

{
  int *piVar1;
  short *psVar2;
  ulong uVar3;
  long lVar4;
  char *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  short *local_58;
  int local_50;
  undefined1 local_4c [4];
  undefined4 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined1 *local_38;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28 [2];
  
  local_58 = (short *)local_4c;
  local_48 = (undefined4 *)local_3c;
  local_38 = local_2c;
  local_28[0] = 0;
  local_50 = 0;
  lVar4 = *param_2;
  local_4c[0] = 0;
  local_40 = 0;
  local_3c[0] = 0;
  local_30 = 0;
  local_2c[0] = 0;
  if (*(int *)(lVar4 + 0x88) == 6) {
    piVar1 = &DAT_002bc31a;
    if (*(int **)(lVar4 + 0x80) != (int *)0x0) {
      piVar1 = *(int **)(lVar4 + 0x80);
    }
    if (*piVar1 != 0x4f504552 || (short)piVar1[1] != 0x5452) goto LAB_00ccc404;
    local_68 = "Status";
    local_60 = 6;
                    /* try { // try from 00ccc478 to 00ccc483 has its CatchHandler @ 00ccc548 */
    uVar3 = FUN_00cce36c(lVar4 + 0x70,&local_68,&local_58);
    if ((uVar3 & 1) == 0) {
      local_80 = 0x23;
      local_88 = "Missing or ill-formed Status header";
      goto LAB_00ccc410;
    }
    if (local_50 != 3) {
LAB_00ccc524:
      local_80 = 0x1f;
      local_88 = "Unexpected Status header value.";
      goto LAB_00ccc410;
    }
    psVar2 = (short *)&DAT_002bc31a;
    if (local_58 != (short *)0x0) {
      psVar2 = local_58;
    }
    if (*psVar2 != 0x3030 || (char)psVar2[1] != '0') goto LAB_00ccc524;
    local_78 = &DAT_002bc31a;
    if (local_48 != (undefined4 *)0x0) {
      local_78 = local_48;
    }
    local_70 = local_40;
                    /* try { // try from 00ccc4d4 to 00ccc4df has its CatchHandler @ 00ccc544 */
    uVar3 = FUN_00cc4b98(local_28,&local_78);
    if ((uVar3 & 1) == 0) goto LAB_00ccc524;
    *(undefined4 *)(param_1 + 0x248) = 0;
    **(undefined1 **)(param_1 + 0x240) = 0;
    if (local_28[0] == 200) {
      if (*(int *)(param_1 + 0x238) == 0) {
                    /* try { // try from 00ccc504 to 00ccc50f has its CatchHandler @ 00ccc54c */
        FUN_00ccc8cc(param_1,4);
      }
      goto LAB_00ccc434;
    }
    local_80 = 0x1f;
    local_88 = "Unexpected Status header value.";
  }
  else {
LAB_00ccc404:
    local_80 = 0x1a;
    local_88 = "Unexpected request method.";
LAB_00ccc410:
    *(undefined4 *)(param_1 + 0x248) = 0;
    **(undefined1 **)(param_1 + 0x240) = 0;
  }
                    /* try { // try from 00ccc424 to 00ccc433 has its CatchHandler @ 00ccc54c */
  FUN_00cccb20(param_1,2,&local_88);
LAB_00ccc434:
  FUN_0121c4d4(&local_38);
  FUN_0121c4d4(&local_48);
  FUN_0121c4d4(&local_58);
  return;
}

