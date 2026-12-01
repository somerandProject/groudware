// rea decompile_all
// name: FUN_00682560
// address: 0x682560
// body: available
// range: 0x682560-0x68274b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00682560(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((DAT_01427ec0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_01427ec0), iVar2 != 0)) {
    local_d0[0] = 0;
    local_38 = 8;
    local_40 = "Receiver";
                    /* try { // try from 006825e8 to 006825ef has its CatchHandler @ 006827c8 */
    FUN_0121c414(auStack_c8,&local_40);
    local_b8 = 1;
    local_40 = "Speaker";
    local_38 = 7;
                    /* try { // try from 00682614 to 0068261b has its CatchHandler @ 00682794 */
    FUN_0121c414(auStack_b0,&local_40);
    local_a0 = 2;
    local_40 = "BluetoothSCO";
    local_38 = 0xc;
                    /* try { // try from 00682644 to 0068264b has its CatchHandler @ 00682790 */
    FUN_0121c414(auStack_98,&local_40);
    local_88 = 3;
    local_40 = "BluetoothA2DP";
    local_38 = 0xd;
                    /* try { // try from 00682670 to 00682677 has its CatchHandler @ 0068278c */
    FUN_0121c414(auStack_80,&local_40);
    local_70 = 4;
    local_40 = "Headset";
    local_38 = 7;
                    /* try { // try from 006826a0 to 006826a7 has its CatchHandler @ 00682788 */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 5;
    local_40 = "Unselected";
    local_38 = 10;
                    /* try { // try from 006826cc to 006826d3 has its CatchHandler @ 00682784 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 006826d4 to 006826eb has its CatchHandler @ 0068274c */
    FUN_006827d0(&DAT_01427eb0,local_d0,6);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c8);
    __cxa_atexit(FUN_00682860,&DAT_01427eb0,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01427ec0);
  }
  uVar1 = DAT_01427eb8;
  *param_1 = DAT_01427eb0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

