// rea decompile_all
// name: FUN_00bede28
// address: 0xbede28
// body: available
// range: 0xbede28-0xbedf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bede28(long param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  size_t __n;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  void *local_78;
  undefined8 local_70;
  char *local_68;
  undefined4 local_60;
  void *local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  local_58 = *(void **)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x138) = 0;
  if (*(int *)(param_2 + 0x46c) == 2) {
                    /* try { // try from 00bede5c to 00bede63 has its CatchHandler @ 00bedfc0 */
    FUN_00b6326c(auStack_b8,param_2 + 0x388);
    local_30 = *(undefined4 **)(param_2 + 0x570);
    local_28 = *(undefined4 *)(param_2 + 0x578);
                    /* try { // try from 00bede74 to 00bede7f has its CatchHandler @ 00bedfb0 */
    FUN_0121c414(auStack_c8,&local_30);
    local_48 = 0x35;
    local_50 = "AcrobitsContactSync::onAvatarPutDone - response %{s}\n";
                    /* try { // try from 00bede9c to 00bedea7 has its CatchHandler @ 00bedfa0 */
    FUN_00652d10(&local_40,&local_50,auStack_a8);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00bedec8 to 00bedecf has its CatchHandler @ 00bedf90 */
    FUN_00c30fe4(&local_30);
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_c8);
    uVar1 = local_70._4_4_;
    __n = (size_t)(int)local_70._4_4_;
    local_70 = (ulong)local_70._4_4_ << 0x20;
    if (uVar1 != 0) {
      memset(local_78,0,__n);
    }
    if (local_78 != (void *)0x0) {
      operator_delete__(local_78);
    }
    local_78 = (void *)0xffffffffffffffff;
    local_70 = 0x3fffffff7fffffff;
    FUN_009673c4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
  }
  else {
    local_60 = 0x2e;
    local_68 = "AcrobitsContactSync::onAvatarPutDone - failed\n";
                    /* try { // try from 00bedf54 to 00bedf5b has its CatchHandler @ 00bedf8c */
    FUN_00c30fe4(&local_68);
  }
                    /* try { // try from 00bedf5c to 00bedf63 has its CatchHandler @ 00bedfc4 */
  FUN_00beb570(param_1);
  pvVar2 = local_58;
  if (local_58 != (void *)0x0) {
    FUN_010ebbbc(local_58);
    operator_delete(pvVar2);
  }
  return;
}

