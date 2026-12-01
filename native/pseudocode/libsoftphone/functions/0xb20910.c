// rea decompile_all
// name: FUN_00b20910
// address: 0xb20910
// body: available
// range: 0xb20910-0xb20a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b20910(long *param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  size_t __n;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  *(undefined1 *)((long)param_1 + 0x5a) = 0;
  local_50 = (undefined4 *)0x0;
  local_48 = 0;
  local_38 = 0;
                    /* try { // try from 00b20940 to 00b20947 has its CatchHandler @ 00b20a5c */
  FUN_010816cc(param_1 + 1,&local_40,(int)param_1[4]);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = (undefined4)local_38;
                    /* try { // try from 00b20968 to 00b20973 has its CatchHandler @ 00b20a58 */
  uVar3 = FUN_0107f9d0(&local_30,&local_50);
  FUN_0121c4d4(&local_40);
  if ((uVar3 & 1) == 0) {
    if (*(char *)((long)param_1 + 0x5a) == '\0') {
      *(undefined1 *)(param_1 + 0xb) = 1;
      (**(code **)(*param_1 + 0x10))(param_1,0);
      *(undefined1 *)((long)param_1 + 0x59) = 1;
    }
  }
  else {
                    /* try { // try from 00b2098c to 00b20a07 has its CatchHandler @ 00b20a6c */
    (**(code **)(*param_1 + 0x38))(param_1,&local_50);
    local_30 = local_50;
    local_28 = (undefined4)local_48;
    uVar3 = FUN_01229028(param_1 + 5,&local_30,0);
    if ((uVar3 & 1) != 0) {
      *(undefined1 *)(param_1 + 0xb) = 1;
      (**(code **)(*param_1 + 0x10))(param_1,1);
      bVar2 = true;
      *(undefined1 *)((long)param_1 + 0x59) = 0;
      goto LAB_00b20a20;
    }
    *(undefined1 *)((long)param_1 + 0x5a) = 1;
  }
  bVar2 = (char)param_1[0xb] != '\0';
LAB_00b20a20:
  uVar1 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (undefined4 *)0x0) {
    operator_delete__(local_50);
  }
  return bVar2;
}

