// rea decompile_all
// name: FUN_0108f608
// address: 0x108f608
// body: available
// range: 0x108f608-0x108f8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108f608(char *param_1,undefined8 param_2,ulong param_3)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  byte *local_30;
  int local_28;
  
                    /* try { // try from 0108f620 to 0108f62f has its CatchHandler @ 0108f8b0 */
  FUN_0121c350(&local_30,param_2,0,0x7fffffff);
  while( true ) {
    if (0xe < local_28) break;
                    /* try { // try from 0108f63c to 0108f64b has its CatchHandler @ 0108f8b8 */
    FUN_0121d138(&local_30,0x30,1);
  }
  if (((((local_28 == 0xf) && (*local_30 - 0x30 < 10)) && (local_30[1] - 0x30 < 10)) &&
      (((local_30[2] - 0x30 < 10 && (local_30[3] - 0x30 < 10)) &&
       ((local_30[4] - 0x30 < 10 && ((local_30[5] - 0x30 < 10 && (local_30[6] - 0x30 < 10)))))))) &&
     ((local_30[7] - 0x30 < 10 &&
      (((((local_30[8] - 0x30 < 10 && (local_30[9] - 0x30 < 10)) && (local_30[10] - 0x30 < 10)) &&
        ((local_30[0xb] - 0x30 < 10 && (local_30[0xc] - 0x30 < 10)))) &&
       ((local_30[0xd] - 0x30 < 10 && (local_30[0xe] - 0x30 < 10)))))))) {
    uVar2 = ((ulong)local_30[2] + ((ulong)local_30[1] + (ulong)*local_30 * 10) * 10) - 0x14d0;
    cVar3 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 >> 5 & 0x1f];
    *param_1 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 & 0x1f];
    param_1[1] = cVar3;
    uVar2 = ((ulong)local_30[5] + ((ulong)local_30[4] + (ulong)local_30[3] * 10) * 10) - 0x14d0;
    cVar3 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 >> 5 & 0x1f];
    param_1[2] = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 & 0x1f];
    param_1[3] = cVar3;
    uVar2 = ((ulong)local_30[8] + ((ulong)local_30[7] + (ulong)local_30[6] * 10) * 10) - 0x14d0;
    param_1[4] = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 & 0x1f];
    if ((param_3 & 1) == 0) {
      lVar4 = 5;
    }
    else {
      lVar4 = 6;
      param_1[5] = '-';
    }
    pcVar1 = param_1 + lVar4;
    *pcVar1 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 >> 5 & 0x1f];
    uVar2 = ((ulong)local_30[0xb] + ((ulong)local_30[10] + (ulong)local_30[9] * 10) * 10) - 0x14d0;
    cVar3 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 >> 5 & 0x1f];
    pcVar1[1] = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 & 0x1f];
    pcVar1[2] = cVar3;
    uVar2 = ((ulong)local_30[0xe] + ((ulong)local_30[0xd] + (ulong)local_30[0xc] * 10) * 10) -
            0x14d0;
    cVar3 = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 >> 5 & 0x1f];
    param_1 = param_1 + ((int)lVar4 + 5);
    pcVar1[3] = "456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[uVar2 & 0x1f];
    pcVar1[4] = cVar3;
  }
  *param_1 = '\0';
  FUN_0121c4d4(&local_30);
  return;
}

