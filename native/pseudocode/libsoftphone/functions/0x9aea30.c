// rea decompile_all
// name: FUN_009aea30
// address: 0x9aea30
// body: available
// range: 0x9aea30-0x9aeb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009aea30(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_68;
  void *pvStack_60;
  void *local_58;
  long local_50;
  undefined8 local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 009aea5c to 009aea63 has its CatchHandler @ 009aeb5c */
  FUN_009aebac(&local_50,(int)param_2[1]);
  if ((int)param_2[1] != 0) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      lVar3 = *param_2;
      local_58 = (void *)0x0;
      lVar4 = *(long *)(lVar3 + lVar5 + 8);
      if (lVar4 != 0) {
                    /* try { // try from 009aeab8 to 009aeabf has its CatchHandler @ 009aeb88 */
        pvVar2 = operator_new(0x20);
                    /* try { // try from 009aeac4 to 009aeacb has its CatchHandler @ 009aeb78 */
        FUN_009aec8c(pvVar2,lVar4);
                    /* try { // try from 009aead4 to 009aeadf has its CatchHandler @ 009aeb68 */
        FUN_0121c350((long)pvVar2 + 0x10,lVar4 + 0x10,0,0x7fffffff);
        lVar3 = *param_2;
        local_58 = pvVar2;
      }
      local_68 = *(undefined8 *)(lVar3 + lVar5);
      pvStack_60 = local_58;
      if ((int)local_48 == local_48._4_4_) {
                    /* try { // try from 009aeb08 to 009aeb17 has its CatchHandler @ 009aeb64 */
        FUN_009adb54(&local_50,(long)(int)local_48,0,&local_68);
      }
      else {
        puVar1 = (undefined8 *)(local_50 + (long)(int)local_48 * 0x10);
        puVar1[1] = local_58;
        *puVar1 = local_68;
        local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 1);
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar6 != *(uint *)(param_2 + 1));
  }
  lVar5 = *param_1;
  lVar3 = param_1[1];
  *param_1 = local_50;
  param_1[1] = local_48;
  local_50 = lVar5;
  local_48 = lVar3;
  FUN_009ad53c(&local_50);
  return;
}

