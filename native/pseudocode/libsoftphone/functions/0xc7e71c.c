// rea decompile_all
// name: FUN_00c7e71c
// address: 0xc7e71c
// body: available
// range: 0xc7e71c-0xc7e86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7e71c(undefined8 *param_1,undefined8 param_2)

{
  bool bVar1;
  undefined **local_90;
  undefined8 *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined3 uStack_6c;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  local_38 = DAT_0146ab18;
  local_40 = DAT_0146ab10;
  param_1[0x1e] = &PTR_LAB_013d0f48;
                    /* try { // try from 00c7e75c to 00c7e767 has its CatchHandler @ 00c7e8c4 */
  FUN_0121c414(auStack_50,&local_40);
  local_38 = 0x14;
  local_40 = "office365Calendar.db";
                    /* try { // try from 00c7e77c to 00c7e787 has its CatchHandler @ 00c7e8b0 */
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00c7e788 to 00c7e797 has its CatchHandler @ 00c7e8a0 */
  FUN_00c7e3e0(param_1,auStack_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_50);
  param_1[0x12] = param_2;
  *param_1 = &PTR_LAB_013e23c8;
  param_1[0x1e] = &PTR_LAB_013e2460;
                    /* try { // try from 00c7e7c8 to 00c7e7d3 has its CatchHandler @ 00c7e88c */
  FUN_00c83880(param_1 + 0x13,param_2);
  param_1[0x1d] = 0;
  local_70 = 0;
  uStack_6c = 0;
  bVar1 = *(int *)(param_1[0x12] + 0x78) == 0;
  local_90 = &PTR_LAB_013e2590;
  local_80 = &LAB_00c7e6d8;
  uStack_78 = 0;
  param_1[0x1d] =
       CONCAT44(-(uint)((int)((uint)bVar1 << 0x1f) < 0),-(uint)((int)((uint)bVar1 << 0x1f) < 0)) &
       0x200000002 ^ 0x200000003;
  puStack_88 = param_1;
  local_68 = (long *)&local_90;
                    /* try { // try from 00c7e834 to 00c7e83f has its CatchHandler @ 00c7e874 */
  FUN_009a29c8(param_1[0x12],param_1,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00c7e850 to 00c7e857 has its CatchHandler @ 00c7e870 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
  }
  return;
}

