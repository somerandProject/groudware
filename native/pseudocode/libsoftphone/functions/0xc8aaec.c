// rea decompile_all
// name: FUN_00c8aaec
// address: 0xc8aaec
// body: available
// range: 0xc8aaec-0xc8abfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8aaec(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  void *local_30;
  undefined8 local_28;
  
  uVar3 = *(undefined8 *)(param_2 + 0x88);
  local_30 = (void *)0x0;
  local_28 = 0;
  local_58 = 0xf;
  local_60 = "eventId = \'%{}\'";
                    /* try { // try from 00c8ab1c to 00c8ab27 has its CatchHandler @ 00c8ac10 */
  FUN_006ea124(&local_50,&local_60);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00c8ab48 to 00c8ab57 has its CatchHandler @ 00c8ac00 */
  FUN_00c861a8(uVar3,&local_30,&local_40);
  FUN_0121c4d4(&local_50);
                    /* try { // try from 00c8ab60 to 00c8ab6b has its CatchHandler @ 00c8abfc */
  FUN_00c831d8(param_1,&local_30);
  if ((int)local_28 != 0) {
    iVar1 = (int)local_28 + -1;
    local_28 = CONCAT44(local_28._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_30 + (long)iVar1 * 0x38))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_28;
      local_28._4_4_ = (int)((ulong)local_28 >> 0x20);
      local_28 = CONCAT44(local_28._4_4_,(int)(lVar2 + -1));
      (*(code *)**(undefined8 **)((long)local_30 + (lVar2 + -1) * 0x38))();
    }
  }
  if (local_28._4_4_ != 0) {
    memset(local_30,0,(long)local_28._4_4_ * 0x38);
  }
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  return;
}

