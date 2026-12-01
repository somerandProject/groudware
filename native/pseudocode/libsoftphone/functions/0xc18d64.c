// rea decompile_all
// name: FUN_00c18d64
// address: 0xc18d64
// body: available
// range: 0xc18d64-0xc18e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c18d64(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  char *local_50;
  undefined4 local_48;
  long local_40;
  int local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  FUN_009b4ed0(&local_40);
  lVar5 = (long)local_38;
  if (local_38 != 0) {
    if (local_38 - 1U != 0) {
      uVar1 = (ulong)(local_38 - 1U) + 1;
      lVar4 = lVar5 + local_40;
      uVar3 = uVar1 & 0x1fffffffe;
      lVar5 = lVar5 - uVar3;
      pcVar6 = (char *)(lVar4 + -1);
      uVar7 = uVar3;
      do {
        if (*pcVar6 == ':') {
          *pcVar6 = '_';
        }
        if (pcVar6[-1] == ':') {
          pcVar6[-1] = '_';
        }
        uVar7 = uVar7 - 2;
        pcVar6 = pcVar6 + -2;
      } while (uVar7 != 0);
      if (uVar1 == uVar3) goto LAB_00c18df0;
    }
    do {
      lVar4 = lVar5 + -1;
      if (*(char *)(local_40 + -1 + lVar5) == ':') {
        *(undefined1 *)(local_40 + -1 + lVar5) = 0x5f;
      }
      lVar5 = lVar4;
    } while ((int)lVar4 != 0);
  }
LAB_00c18df0:
  local_48 = 6;
  local_50 = ".block";
                    /* try { // try from 00c18e04 to 00c18e0f has its CatchHandler @ 00c18e98 */
  puVar2 = (undefined8 *)FUN_0121d03c(&local_40,&local_50);
  local_30 = &DAT_002bc31a;
  if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
    local_30 = (undefined4 *)*puVar2;
  }
  local_28 = *(undefined4 *)(puVar2 + 1);
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
                    /* try { // try from 00c18e38 to 00c18e43 has its CatchHandler @ 00c18e88 */
  FUN_01237adc(param_1,&local_30);
  FUN_0121c4d4(&local_40);
  return;
}

